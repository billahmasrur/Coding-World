package Bookstore;

import java.awt.Font;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;

public class Final_Bill {
    public Final_Bill(int n, String name, double price) {
        JFrame bilFrame = new JFrame();
        bilFrame.setTitle("Bill Info");
        bilFrame.setSize(500, 450);
        bilFrame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        bilFrame.setLocationRelativeTo(null);
        bilFrame.setLayout(null);
        JLabel title = new JLabel("--------B For Bookstore--------");
        title.setBounds(140, 30, 250, 35);
        title.setFont(new Font("Times New Roman", Font.BOLD, 20));
        JLabel subtitle = new JLabel("------Final Bill------");
        subtitle.setBounds(195, 75, 150, 30);
        subtitle.setFont(new Font("Times New Roman", Font.BOLD, 16));
        // calculating price
        double total = n * 200;
        double dis = total - price;
        // set customer type
        JLabel cust = new JLabel("Customer Type : " + name);
        cust.setBounds(80, 130, 300, 25);
        // set book quantity
        JLabel qunt = new JLabel("Book Quantity : " + n);
        qunt.setBounds(80, 165, 300, 25);
        // Total price
        JLabel tot = new JLabel("Total price is : " + total + "BDT");
        tot.setBounds(80, 200, 300, 25);
        // Discount
        JLabel disc = new JLabel("Discount is : " + dis + "BDT");
        disc.setBounds(80, 235, 300, 25);
        // final payable price
        JLabel paid = new JLabel("Payable price is : " + price);
        paid.setBounds(80, 275, 300, 25);
        paid.setFont(new Font("Times New Roman", Font.BOLD, 16));
        // adding reset button to go back to buying window
        JButton reset = new JButton("Buy again");
        reset.setBounds(170, 320, 150, 35);
        reset.setFont(new Font("Times New Roman", Font.ITALIC, 16));
        bilFrame.add(reset);
        reset.addActionListener(new ActionListener() { // fixing the button clicking perform

            @Override
            public void actionPerformed(ActionEvent e) {
                bilFrame.dispose();
                new BookInput();
            }

        });
        JButton ext = new JButton("End buying");
        ext.setBounds(170, 360, 150, 35);
        ext.setFont(new Font("Times New Roman", Font.ITALIC, 16));
        bilFrame.add(ext);
        ext.addActionListener(new ActionListener() {

            @Override
            public void actionPerformed(ActionEvent e) {
                System.exit(0);
            }

        });
        bilFrame.add(title);
        bilFrame.add(subtitle);
        bilFrame.add(cust);
        bilFrame.add(qunt);
        bilFrame.add(tot);
        bilFrame.add(disc);
        bilFrame.add(paid);
        bilFrame.setVisible(true);
    }
}
