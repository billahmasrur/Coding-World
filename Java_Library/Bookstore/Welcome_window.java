package Bookstore;

import java.awt.Font;
import java.awt.GridBagConstraints;
import java.awt.Insets;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

import javax.swing.*; //this is java GUI library. Through this window, button, label etc are shown

public class Welcome_window {
    public static void main(String[] args) {
        JFrame frame = new JFrame(); // for making new window. JFrame is a class of java swing for making window in
                                     // desktop application
        frame.setTitle("B for Bookstore"); // for set title of the window
        frame.setSize(900, 600); // width and height of the window
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setExtendedState(JFrame.MAXIMIZED_BOTH);
        // frame.setLocationRelativeTo(null); // keeping window in the middle of the
        // screen.
        // frame.setVisible(true);// for showing the window
        // this is for welcome message
        JLabel welc = new JLabel("Welcome to our Bookstore"); // JLabel shows text in the window
        // welc.setBounds(150, 50, 350, 40); // setting the location of the message
        welc.setFont(new Font("Arial", Font.BOLD, 24)); // adding font and size to message
        // this is description
        JLabel des = new JLabel("Read for Relaxation");
        // des.setBounds(150, 100, 350, 30);
        des.setFont(new Font("Times New Roman", Font.PLAIN, 16)); // Font.PLAIN normal font size.
        // Start shopping button
        JButton butt = new JButton("Start adding item in your cart"); // JButton does create button
        // butt.setBounds(170, 180, 260, 45);
        butt.setFont(new Font("Arial", Font.ITALIC, 16));
        // adding components to JFrame
        // frame.setLayout(null); // this ensures that boundary of window can set by
        // user
        // frame.add(welc);
        // frame.add(butt);
        // frame.add(des);
        // frame.setVisible(true);
        // this part is for function and font resizing according to window resizing
        JPanel mainPanel = Layout.createMainPanel();
        GridBagConstraints gbc = new GridBagConstraints();
        gbc.gridx = 0;
        gbc.gridy = 0;
        gbc.weightx = 1.0;
        gbc.weighty = 0.0;
        gbc.insets = new Insets(5, 10, 5, 10);
        gbc.fill = GridBagConstraints.NONE; // this part is for managing the component
        gbc.anchor = GridBagConstraints.CENTER;
        mainPanel.add(welc, gbc);
        gbc.gridy = 1;
        mainPanel.add(des, gbc);
        gbc.gridy = 2;
        gbc.insets = new Insets(25, 10, 5, 10);
        mainPanel.add(butt, gbc);
        frame.add(mainPanel);
        Layout.applyfontscale(frame, mainPanel);
        frame.setVisible(true);
        butt.addActionListener(new ActionListener() { // ActionListener is a interface

            @Override
            public void actionPerformed(ActionEvent e) { // it executes the button click
                                                         // ActionEvent e keeps the information of button click
                frame.setVisible(false);
                new BookInput();
            }

        });
    }
}
