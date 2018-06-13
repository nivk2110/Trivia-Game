using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;
using System.Threading.Tasks;
using System.Windows;
using System.Windows.Controls;
using System.Windows.Data;
using System.Windows.Documents;
using System.Windows.Input;
using System.Windows.Media;
using System.Windows.Media.Imaging;
using System.Windows.Navigation;
using System.Windows.Shapes;
using System.Net.Sockets;

namespace ClientGUI
{
    /// <summary>
    /// Interaction logic for MainWindow.xaml
    /// </summary>
    public partial class MainWindow : Window
    {
        public TcpClient _clientSocket = new TcpClient();
        public void connectToServer()
        {
            try
            {
                _clientSocket.Connect("127.0.0.1", 5555);
            }
            catch (Exception ex)
            {
                MessageBox.Show("Error : " + ex.Message);
                this.Close();
            }
        }
       
        public TcpClient getClientSoc()
        {
            return _clientSocket;
        }
        public void setSocket(TcpClient temp)
        {
            _clientSocket = temp;
        }

        public MainWindow()
        {
            InitializeComponent();
            if (_clientSocket.Connected)
            {
                label1.Content = "Client Socket Program - Server Connected ...";
            }
            else
                connectToServer();
        }

        private void SignInButtun(object sender, RoutedEventArgs e)
        {
            string userName = UserName.Text;
            string password = Password.Text;
            string likeJason = "{\"username\": \"" + userName + "\", \"password\": \"" + password + "\"}";
            int code = 1;
            int length = likeJason.Length;
            string msg = "" + (char)code + (char)length + (char)0 + (char)0 + (char)0 + likeJason;

            NetworkStream netStream = _clientSocket.GetStream();

            if (netStream.CanWrite)
            {
                Byte[] sendBytes = Encoding.UTF8.GetBytes(msg);
                netStream.Write(sendBytes, 0, sendBytes.Length);
            }

            if (netStream.CanRead)
            {
                // Reads NetworkStream into a byte buffer.
                byte[] bytes = new byte[_clientSocket.ReceiveBufferSize];

                // Read can return anything from 0 to numBytesToRead. 
                // This method blocks until at least one byte is read.
                netStream.Read(bytes, 0, (int)_clientSocket.ReceiveBufferSize);

                // Returns the data received from the host to the console.
                string returndata = Encoding.UTF8.GetString(bytes);

                if (returndata.Contains("{\"status\":1}"))
                {
                    MessageBox.Show("signIn succeeded!!");
                    Menu m = new Menu(userName,_clientSocket);
                    m.Show();
                    this.Close();
                }
                else if (returndata.Contains("{\"status\":0}"))
                    MessageBox.Show("Username or password incorrect, try again.");
                else if (returndata.Contains("\"status\":2"))
                    MessageBox.Show("User already logged in.");
            }
        }
        private void SignupButtun(object sender, RoutedEventArgs e)
        {
            SignUp subWindow = new SignUp();
            subWindow.Show();
            this.Close();
        }
        private void ExitButtun(object sender, RoutedEventArgs e)
        {
            _clientSocket.Close();
            this.Close();
        } 
    }
   
}
