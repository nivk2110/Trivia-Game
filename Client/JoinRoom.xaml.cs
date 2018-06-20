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
using System.Text.RegularExpressions;

namespace ClientGUI
{
    /// <summary>
    /// Interaction logic for JoinRoom.xaml
    /// </summary>
    public partial class JoinRoom : Window
    {
        TcpClient _clientSocket;
        string _username;
        Dictionary<string, int> rooms = new Dictionary<string, int>();
        public JoinRoom(string username, TcpClient temp)
        {
            InitializeComponent();
            _clientSocket = temp;
            _username = username;

            int code = 4;
            int length = 0;
            string msg = "" + (char)code + (char)length + (char)0 + (char)0 + (char)0;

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

                string data = returndata.Split('[')[1].Split(']')[0];
                if (data != "")
                {
                    int count = data.Split('{').Length - 1;
                    foreach (string line in data.Split('{'))
                    {
                        if (line != "")
                        {
                            string roomData = line.Split('}')[0];
                            string name = roomData.Split(':')[4].Split('"')[1].Split('"')[0];
                            string idStr = roomData.Split(':')[1].Split(',')[0];
                            int id = Convert.ToInt32(idStr);
                            RoomList.Items.Add(name);
                            rooms.Add(name, id);
                        }
                            
                    } 
                }
            }
        }
        private void PlaceholdersListBox_OnPreviewMouseDown(object sender, MouseButtonEventArgs e)
        {
            var item = ItemsControl.ContainerFromElement(sender as ListBox, e.OriginalSource as DependencyObject) as ListBoxItem;
            if (item != null)
            {
                int code = 5;
                string likeJason = "{\"roomId\": " + rooms[item.Content.ToString()].ToString() + "}";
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
                
                    string[] names = returndata.Split('[')[1].Split(']')[0].Split(',');
                    List<string> items = new List<string>();
                    foreach (string name in names)
                    {
                        items.Add(name.Replace('"', ' '));
                    }
                    UsersList.ItemsSource = items;
                }
            }
        }
        private void JoinClick(object sender, RoutedEventArgs e)
        {
            string item = RoomList.SelectedItem.ToString();
            if (item != null)
            {
                string users = "";
                int code = 6;
                string likeJason = "{\"roomId\": " + rooms[item].ToString() + "}";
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
            
                    if (returndata.Contains("\"status\":1"))
                    {
                        MessageBox.Show("Join Room succeeded!!");
                        Room r = new Room(_username, _clientSocket, item, false);
                        r.Show();
                        this.Close();
                    }
                    if (returndata.Contains("\"status\":0"))
                    {
                        MessageBox.Show("Room full");
                        Menu u = new Menu(_username, _clientSocket);
                        u.Show();
                        this.Close();
                    }
                }
            }
        }
        private void BackButtun(object sender, RoutedEventArgs e)
        {
            Menu u = new Menu(_username,_clientSocket);
            u.Show();
            this.Close();
        }
    }
}
