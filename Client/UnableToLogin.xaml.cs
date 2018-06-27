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
using System.Windows.Shapes;

namespace ClientGUI
{
    /// <summary>
    /// Interaction logic for UnableToLogin.xaml
    /// </summary>
    public partial class UnableToLogin : Window
    {
        public UnableToLogin(string msg)
        {
            InitializeComponent();

            TextBlock text = new TextBlock();
            text.Text = msg;
            text.HorizontalAlignment = HorizontalAlignment.Center;
            text.VerticalAlignment = VerticalAlignment.Center;
            DynamicGrid.Children.Add(text);

            Grid.SetRow(text, 1);
        }

        private void OK_Button_Click(object sender, RoutedEventArgs e)
        {
            this.Close();
        }
    }
}
