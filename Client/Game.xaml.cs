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
using System.Threading;
using System.ComponentModel;
using System.IO;
using System.Windows.Threading;

namespace ClientGUI
{
    /// <summary>
    /// Interaction logic for Game.xaml
    /// </summary>
    public partial class Game : Window
    {
        TcpClient _clientSocket;
        string _username;
        string _roomName;
        string _answerTimeout;
        string _questionCount;

        private DispatcherTimer timer = new DispatcherTimer();
        private DispatcherTimer timerSleep = new DispatcherTimer();
        private int time;
        private int sleepTime;

        public void sleep()
        {
            sleepTime = 1;
            timerSleep.Interval = new TimeSpan(0, 0, 1);
            timerSleep.Tick += timer_Tick_sleep;
            timerSleep.Start();
        }

        public bool checkAnswer(string ans)
        {
            bool result = false;
            if (ans == "Correct")
                result = true;
            return result;
        }

        public void restartTimer()
        {
            
            this.Dispatcher.Invoke(() =>
            {
                Answer1.Background = new SolidColorBrush(Colors.Gainsboro);
                Answer2.Background = new SolidColorBrush(Colors.Gainsboro);
                Answer3.Background = new SolidColorBrush(Colors.Gainsboro);
                Answer4.Background = new SolidColorBrush(Colors.Gainsboro);

                time = Convert.ToInt32(_answerTimeout);
                TimeCount.Content = time.ToString();
                timer.Start();
            });
        }

        public void wrongAnswer()
        {
            this.Dispatcher.Invoke(() =>
            {
                Answer1.Background = new SolidColorBrush(Colors.Red);
                Answer2.Background = new SolidColorBrush(Colors.Red);
                Answer3.Background = new SolidColorBrush(Colors.Red);
                Answer4.Background = new SolidColorBrush(Colors.Red);
            });
            sleep();
        }
        private void timer_Tick(object sender, EventArgs e)
        {
            if (time > 0)
            {
                time--;
                TimeCount.Content = string.Format("{0}",time % 60);
            }
            else
            {
                timer.Stop();
                wrongAnswer();
            }
            
        }
        private void timer_Tick_sleep(object sender, EventArgs e)
        {
            if (sleepTime > 0)
            {
                sleepTime--;
            }
            else
            {
                timerSleep.Stop();
                restartTimer();
            }

        }

        public Game(string username, TcpClient temp, string roomName, string answerTime, string questionCount)
        {
            _clientSocket = temp;
            _username = username;
            _roomName = roomName;
            _answerTimeout = answerTime;
            _questionCount = questionCount;
            time = Convert.ToInt32(_answerTimeout);

            
            InitializeComponent();
            RoomName.Content = _roomName;
            QuestionsCount.Content = "Question 1/" + _questionCount;
            WindowStartupLocation = System.Windows.WindowStartupLocation.CenterScreen;
            TimeCount.Content = time.ToString();

            timer.Interval = new TimeSpan(0, 0, 1);
            timer.Tick += timer_Tick;
            timer.Start();
        }

        private void ExitClick(object sender, RoutedEventArgs e)
        {
            Menu m = new Menu(_username, _clientSocket);
            m.Show();
            this.Close();
        }
        private void Answer1Click(object sender, RoutedEventArgs e)
        {
            string ans = Answer1.Content.ToString();
            if (checkAnswer(ans))
            {
                Answer1.Background = new SolidColorBrush(Colors.Green);
                sleep();
            }
            else
            {
                Answer1.Background = new SolidColorBrush(Colors.Red);
                sleep();
            }
        }
        private void Answer2Click(object sender, RoutedEventArgs e)
        {
            string ans = Answer2.Content.ToString();
            if (checkAnswer(ans))
            { 
                Answer2.Background = new SolidColorBrush(Colors.Green);
                sleep();
            }
            else
            {
                Answer2.Background = new SolidColorBrush(Colors.Red);
                sleep();
            }
        }
        private void Answer3Click(object sender, RoutedEventArgs e)
        {
            string ans = Answer3.Content.ToString();
            if (checkAnswer(ans))
            {
                Answer3.Background = new SolidColorBrush(Colors.Green);
                sleep();
            }
            else
            {
                Answer3.Background = new SolidColorBrush(Colors.Red);
                sleep();
            }
        }
        private void Answer4Click(object sender, RoutedEventArgs e)
        {
            string ans = Answer4.Content.ToString();
            if (checkAnswer(ans))
            {
                Answer4.Background = new SolidColorBrush(Colors.Green);
                sleep();
            }
            else
            {
                Answer4.Background = new SolidColorBrush(Colors.Red);
                sleep();
            }
        }
    }
}
