package Bookstore;

import java.awt.Font;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;

import javax.swing.ButtonGroup;
import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JLabel;
import javax.swing.JOptionPane;
import javax.swing.JRadioButton;
import javax.swing.JTextField;

public class BookInput {
    public BookInput() {
        // this is book selection section
        JFrame bFrame = new JFrame(); // adding new window for taking input after clicking the button
        bFrame.setTitle("Book Selection");
        bFrame.setSize(600, 400);
        bFrame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        bFrame.setLocationRelativeTo(null);
        bFrame.setLayout(null);
        // this is for quantity of book
        JLabel quant = new JLabel("How many books do you want to buy?"); // this part for adding book quantity level
        quant.setBounds(80, 100, 350, 30);
        quant.setFont(new Font("Times New Roman", Font.BOLD, 20));
        // taking book quantity input
        JTextField inp = new JTextField(); // JTextField does takes input from user
        inp.setBounds(440, 100, 100, 30);
        bFrame.add(quant);
        bFrame.add(inp);
        // bFrame.setVisible(true);
        // this part for customer type selection
        JLabel customer = new JLabel("Select your Customer type ");
        customer.setBounds(80, 170, 300, 30);
        customer.setFont(new Font("Times New Roman", Font.PLAIN, 20));
        // creating three option button in the window
        // JRadioButton for selection from multiple option
        JRadioButton student = new JRadioButton("Student");
        student.setBounds(80, 220, 100, 30);
        JRadioButton teacher = new JRadioButton("Teacher");
        teacher.setBounds(200, 220, 100, 30);
        JRadioButton regular = new JRadioButton("Regular Customer");
        regular.setBounds(320, 220, 180, 30);
        // creating button group for one selection
        ButtonGroup grp = new ButtonGroup();
        grp.add(student);
        grp.add(teacher);
        grp.add(regular);
        // adding customer selection components to JFrame
        bFrame.add(customer);
        bFrame.add(student);
        bFrame.add(teacher);
        bFrame.add(regular);
        JButton buy = new JButton("Buy now");
        buy.setBounds(220, 290, 150, 40);
        bFrame.add(buy);
        buy.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                if (inp.getText().isEmpty()) {
                    JOptionPane.showMessageDialog(bFrame, "Please enter a valid quantity.");
                    return;
                }
                int n = 0;
                try { // this block is for checking validation
                    n = Integer.parseInt(inp.getText()); // it converts String "5" to integer 5.
                } catch (NumberFormatException ex) {
                    JOptionPane.showMessageDialog(bFrame, "Please enter a valid number");
                    return;
                }
                if (n <= 0) { // validity checking of quantity
                    JOptionPane.showMessageDialog(bFrame, "Quantity must be greater than Zero");
                    return;
                }
                String name = "";
                if (student.isSelected())
                    name = "Student";
                else if (teacher.isSelected()) // isSelected() checks which radio button are selected
                    name = "Teacher";
                else if (regular.isSelected())
                    name = "Customer";
                else {
                    JOptionPane.showMessageDialog(bFrame, "Please enter your customer type");
                    return;
                }
                double price = Price_Calculate.calprice(n, name);
                bFrame.setVisible(false);
                new Final_Bill(n, name, price);
                // JOptionPane.showMessageDialog(bFrame, "Your payable price is " + price + "
                // Taka");

            }

        });
        bFrame.setVisible(true); // showing window
    }
}
