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
    /// Interaction logic for SignUp.xaml
    /// </summary>
    public partial class SignUp : Window
    {
        public SignUp()
        {
            InitializeComponent();
        }
        private void SignupButtun(object sender, RoutedEventArgs e)
        {
            string userName = UserName.Text;
            string password = Password.Text;
            string email = Email.Text;
            int code = 2;
            string likeJason = "{\"username\": \"" + userName + "\", \"password\": \"" + password + "\", \"email\": \"" + email + "\"}";
            int length = likeJason.Length;
            string msg = "" + (char)code + (char)length + (char)0 + (char)0 + (char)0 + likeJason;
            MainWindow mainWin = new MainWindow();

            NetworkStream netStream = mainWin._clientSocket.GetStream();

            if (netStream.CanWrite)
            {
                Byte[] sendBytes = Encoding.UTF8.GetBytes(msg);
                netStream.Write(sendBytes, 0, sendBytes.Length);
            }

            if (netStream.CanRead)
            {
                // Reads NetworkStream into a byte buffer.
                byte[] bytes = new byte[mainWin._clientSocket.ReceiveBufferSize];

                // Read can return anything from 0 to numBytesToRead. 
                // This method blocks until at least one byte is read.
                netStream.Read(bytes, 0, (int)mainWin._clientSocket.ReceiveBufferSize);

                // Returns the data received from the host to the console.
                string returndata = Encoding.UTF8.GetString(bytes);

                if (returndata.Contains("{\"status\":1}"))
                    MessageBox.Show("Signup succeeded!!");
                if (returndata.Contains("{\"status\":0}"))
                    MessageBox.Show("Username already exists, try again.");
            }
            netStream.Close();
            mainWin._clientSocket.Close();
        }
        private void BackButtun(object sender, RoutedEventArgs e)
        {
            MainWindow u = new MainWindow();
            u.Show();
            this.Close();
        }

    }
}
