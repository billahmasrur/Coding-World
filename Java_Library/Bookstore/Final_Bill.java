package Bookstore;

import java.awt.Font;
import java.awt.GridBagConstraints;
import java.awt.Insets;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;
import javax.swing.JPanel;

public class Final_Bill {
    public Final_Bill(int n, String name, double price) {
        JFrame bilFrame = new JFrame();
        bilFrame.setTitle("Bill Info");
        bilFrame.setSize(900, 600);
        // bilFrame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        // bilFrame.setLocationRelativeTo(null);
        bilFrame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        bilFrame.setExtendedState(JFrame.MAXIMIZED_BOTH);
        // bilFrame.setLayout(null);
        JPanel mainPanel = Layout.createMainPanel();
        GridBagConstraints gbc = new GridBagConstraints();
        gbc.gridx = 0;
        gbc.gridy = 0;
        gbc.gridwidth = 2;
        gbc.insets = new Insets(5, 10, 5, 10);
        gbc.weightx = 0.0;
        gbc.weighty = 0.0;
        gbc.fill = GridBagConstraints.NONE;
        gbc.anchor = GridBagConstraints.CENTER;
        JLabel title = new JLabel("--------B For Bookstore--------");
        // title.setBounds(140, 30, 250, 35);
        title.setFont(new Font("Times New Roman", Font.BOLD, 20));
        mainPanel.add(title, gbc);
        gbc.gridy = 1;
        JLabel subtitle = new JLabel("------Final Bill------");
        // subtitle.setBounds(195, 75, 150, 30);
        subtitle.setFont(new Font("Times New Roman", Font.BOLD, 16));
        mainPanel.add(subtitle, gbc);
        // calculating price
        double total = n * 200;
        double dis = total - price;
        // set customer type
        gbc.gridy = 2;
        gbc.insets = new Insets(15, 10, 5, 10);
        JLabel cust = new JLabel("Customer Type : " + name);
        mainPanel.add(cust, gbc);
        // cust.setBounds(80, 130, 300, 25);
        // set book quantity
        gbc.gridy = 3;
        JLabel qunt = new JLabel("Book Quantity : " + n);
        mainPanel.add(qunt, gbc);
        // qunt.setBounds(80, 165, 300, 25);
        // Total price
        gbc.gridy = 4;
        JLabel tot = new JLabel("Total price is : " + total + "BDT");
        mainPanel.add(tot, gbc);
        // tot.setBounds(80, 200, 300, 25);
        // Discount
        gbc.gridy = 5;
        JLabel disc = new JLabel("Discount is : " + dis + "BDT");
        mainPanel.add(disc, gbc);
        // disc.setBounds(80, 235, 300, 25);
        // final payable price
        gbc.gridy = 6;
        JLabel paid = new JLabel("Payable price is : " + price);
        // paid.setBounds(80, 275, 300, 25);
        paid.setFont(new Font("Times New Roman", Font.BOLD, 16));
        mainPanel.add(paid, gbc);

        // adding reset button to go back to buying window
        gbc.gridy = 7;
        gbc.insets = new Insets(20, 10, 5, 10);
        JButton reset = new JButton("Buy again");
        // reset.setBounds(170, 320, 150, 35);
        reset.setFont(new Font("Times New Roman", Font.ITALIC, 16));
        mainPanel.add(reset, gbc);
        // bilFrame.add(reset);
        reset.addActionListener(new ActionListener() { // fixing the button clicking perform

            @Override
            public void actionPerformed(ActionEvent e) {
                bilFrame.dispose();
                new BookInput();
            }

        });
        gbc.gridy = 8;
        gbc.insets = new Insets(5, 10, 5, 10);
        JButton ext = new JButton("End buying");
        // ext.setBounds(170, 360, 150, 35);
        ext.setFont(new Font("Times New Roman", Font.ITALIC, 16));
        mainPanel.add(ext, gbc);
        // bilFrame.add(ext);
        ext.addActionListener(new ActionListener() {

            @Override
            public void actionPerformed(ActionEvent e) {
                System.exit(0);
            }

        });
        // bilFrame.add(title);
        // bilFrame.add(subtitle);
        // bilFrame.add(cust);
        // bilFrame.add(qunt);
        // bilFrame.add(tot);
        // bilFrame.add(disc);
        // bilFrame.add(paid);
        bilFrame.add(mainPanel);
        Layout.applyfontscale(bilFrame, mainPanel);
        bilFrame.setVisible(true);
    }
}
