import java.util.*;

public class Bookstore_3 {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("Welcome to our store. Which book do you want to purchase?");
        System.out.print("Write your answer here : ");
        String ch = sc.nextLine();
        if (ch.toLowerCase().equals("java"))
            calprice();
        else if (ch.toLowerCase().equals("javascript"))
            calprice();
        else if (ch.toLowerCase().equals("python"))
            calprice();
        else
            System.out.println("Sorry. Book not available.");
    }

    public static void calprice() {
        double price = 200;
        System.out.println("Are you student, teacher or alien?");
        System.out.print("Write your answer here : ");
        String ans = sc.nextLine();
        if (ans.toLowerCase().equals("student"))
            System.out.println("Your payable price is " + (price - (price * 0.3)));
        else if (ans.toLowerCase().equals("teacher"))
            System.out.println("Your payable price is " + (price - (price * 0.4)));
        else if (ans.toLowerCase().equals("alien"))
            System.out.println("Your payable price is " + price);
        else
            System.out.println("Sorry. We cant provide you service.");

    }
}
