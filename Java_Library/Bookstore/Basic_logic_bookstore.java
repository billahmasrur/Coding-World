package Bookstore;

import java.util.Scanner;

public class Basic_logic_bookstore {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("Welcome to our bookstore.");
        System.out.println("How many books do you want to buy?");
        System.out.print("Write your answer here ");
        int num = sc.nextInt();
        sc.nextLine(); // to avoid conflict of taking second input
        System.out.println("Your payable price is " + calprice(num));
    }

    public static double calprice(int n) {
        double price = 200 * n;
        System.out.println("Are you student, teacher or regular customer?");
        System.out.print("Write your answer here ");
        String name = sc.nextLine();
        if (name.toLowerCase().equals("student"))
            price = price - (price * 0.4);
        else if (name.toLowerCase().equals("teacher"))
            price = price - (price * 0.3);
        else if (name.toLowerCase().equals("customer"))
            price = price - (price * 0.1);
        return price;
    }
}
