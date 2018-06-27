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
    /// Interaction logic for BestScore.xaml
    /// </summary>
    public partial class BestScore : Window
    {
        TcpClient _clientSocket;
        string _username;
        public const int GET_HIGHSCORE_CODE = 8;

        public BestScore(string username, TcpClient temp)
        {
            InitializeComponent();
            WindowStartupLocation = System.Windows.WindowStartupLocation.CenterScreen;

            _clientSocket = temp;
            _username = username;

            string user1Str = "";
            string user2Str = "";
            string user3Str = "";
            int code = GET_HIGHSCORE_CODE;
            string msg = "" + (char)code + (char)0 + (char)0 + (char)0 + (char)0;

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

                if (returndata != "")
                {
                    string[] names = returndata.Split(':')[1].Split(']');
                    if (names[2] != "")
                    {
                        user1Str = names[2].Split(',')[2].Replace('"', ' ') + " - " + names[2].Split(',')[1].Split('[')[1];
                    }
                    if (names[1] != "")
                    {
                        user2Str = names[1].Split(',')[2].Replace('"', ' ') + " - " + names[1].Split(',')[1].Split('[')[1];
                    }
                    if (names[0] != "")
                    {
                        user3Str = names[0].Split(',')[1].Replace('"', ' ') + " - " + names[0].Split(',')[0].Split('[')[2];
                    }

                    this.Dispatcher.Invoke(() =>
                    {
                        user1.Content = user1Str;// + " - " + scores[2];
                        user2.Content = user2Str;// + " - " + scores[1];
                        user3.Content = user3Str;// + " - " + scores[0];
                    });
                }
            }
        }

        private void BackButtonClick(object sender, RoutedEventArgs e)
        {
            Menu m = new Menu(_username, _clientSocket);
            m.Show();
            this.Close();
        }

    }
}