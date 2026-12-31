import java.util.*;

public class Bookstore_4 {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("Welcome to our store. Which book do you want to purchase?");
        System.out.print("Write your answer here : ");
        String ch = sc.nextLine();
        if (ch.toLowerCase().equals("java")) {
            System.out.println("Are you student, teacher or alien?");
            System.out.print("Write your answer here : ");
            String ans = sc.nextLine();
            if (ans.toLowerCase().equals("student"))
                System.out.println("Your payable amount is " + calprice1());
            else if (ans.toLowerCase().equals("teacher"))
                System.out.println("Your payable amount is " + calprice2());
            else
                System.out.println("Your payable amount is 200");
        } else if (ch.toLowerCase().equals("javascript")) {
            System.out.println("Are you student, teacher or alien?");
            System.out.print("Write your answer here : ");
            String ans = sc.nextLine();
            if (ans.toLowerCase().equals("student"))
                System.out.println("Your payable amount is " + calprice1());
            else if (ans.toLowerCase().equals("teacher"))
                System.out.println("Your payable amount is " + calprice2());
            else
                System.out.println("Your payable amount is 200");

        } else if (ch.toLowerCase().equals("python")) {
            System.out.println("Are you student, teacher or alien?");
            System.out.print("Write your answer here : ");
            String ans = sc.nextLine();
            if (ans.toLowerCase().equals("student"))
                System.out.println("Your payable amount is " + calprice1());
            else if (ans.toLowerCase().equals("teacher"))
                System.out.println("Your payable amount is " + calprice2());
            else
                System.out.println("Your payable amount is 200");

        } else
            System.out.println("Sorry. Not available.");
    }

    public static double calprice2() {
        double price = 200;
        return price - (price * 0.3);
    }

    public static double calprice1() {
        double price = 200;
        return price - (price * 0.4);
    }
}
