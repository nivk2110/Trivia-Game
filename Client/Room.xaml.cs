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
    /// Interaction logic for Room.xaml
    /// </summary>
    public partial class Room : Window
    {
        TcpClient _clientSocket;
        string _username;
        string _roomName;
        bool _isManager;
        public Room(string username, TcpClient temp, string roomName, bool manager)
        {
            InitializeComponent();
            _clientSocket = temp;
            _username = username;
            _roomName = roomName;
            _isManager = manager;

            Connected.Text += roomName;
            RoomName.Content = roomName;
            if (_isManager)
            {
                LeaveRoom.Content = "Close Room";
                Button StartGame = new Button();
                StartGame.Height = 80;
                StartGame.Width = 200;
                StartGame.Content = "Start Game";
                StartGame.Margin = new Thickness(0, 570, 0, 0);
                StartGame.FontSize = 30;
                StartGame.FontWeight = FontWeights.Bold;
                StartGame.Click += StartGameClick;
                this.mainPanel.Children.Add(StartGame);
            }
            InitializeComponent();
        }

        private void StartGameClick(object sender, RoutedEventArgs e)
        {
            MessageBox.Show("Start game");
        }
        private void LeaveRoomButton(object sender, RoutedEventArgs e)
        {
            if (_isManager)
                MessageBox.Show("Close Room");
            else
                MessageBox.Show("Leave Room");
        }
    }
}
