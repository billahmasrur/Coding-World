import java.util.*;

public class Bookstore_1 {
    static final double teacherDis = 0.4;
    static final double studentDis = 0.3;
    static final double alienDis = 0;
    static String[] book = { "Java", "C", "Python" }; // String type array initialization
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("WELCOME TO OUR STORE");
        System.out.println("Which book do you want?\nAns : ");
        String name = sc.nextLine();
        if (book[0].toLowerCase().equals(name.toLowerCase())) {
            System.out.println("You adopted for " + book[0] + " book.");
            calprice(book[0]);
        } else if (book[1].toLowerCase().equals(name.toLowerCase())) {
            System.out.println("You adopted for " + book[1] + " book.");
            calprice(book[1]);
        } else if (book[2].toLowerCase().equals(name.toLowerCase())) {
            System.out.println("You adopted for " + book[2] + " book.");
            calprice(book[2]);
        } else {
            System.out.println("Sorry. We don't have that book.");
        }
    }

    static void calprice(String book) {
        System.out.println("Are you student,teacher or alien?\nAns: ");
        String ans = sc.nextLine();
        double price = 200;
        if (ans.toLowerCase().equals("teacher")) {
            System.out.println("Your book price is " + (price - (price * teacherDis)));
            System.out.println("Thank you for shopping.");
        } else if (ans.toLowerCase().equals("student")) {
            System.out.println("Your book price is " + (price - (price * studentDis)));
            System.out.println("Thank you for shopping");
        } else if (ans.toLowerCase().equals("alien")) {
            System.out.println("Sorry. You have no discount.");
            System.out.println("Thank you for shopping");
        }
    }
}
