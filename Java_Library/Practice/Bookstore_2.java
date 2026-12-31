import java.util.*;

public class Bookstore_2 {
    static String[] book = { "Java", "Javascript", "Python" };
    static Scanner sc = new Scanner(System.in);
    final static double teacherDis = 0.4;
    final static double studentDis = 0.3;
    final static double alienDis = 0.4;

    public static void main(String[] args) {
        System.out.println("WELCOME TO OUR BOOKSTORE");
        System.out.println("Which book do you want to buy?");
        String name = sc.nextLine();
        if (name.toLowerCase().equals("java")) {
            System.out.println("You adopted for Java book.");
            calculate();
        } else if (name.toLowerCase().equals("javascript")) {
            System.out.println("You adopted for Javascript book.");
            calculate();
        } else if (name.toLowerCase().equals("python")) {
            System.out.println("You adopted for Python book");
            calculate();
        }
    }

    static public void calculate() {
        System.out.println("Are you teacher, student or alien? Answer below");
        String answer = sc.nextLine();
        double price = 200;
        if (answer.toLowerCase().equals("student")) {
            System.out.println("Discounted price is " + (price - (price * studentDis)));
            System.out.println("Thank you for shopping");
        } else if (answer.toLowerCase().equals("teacher")) {
            System.out.println("Discounted price is " + (price - (price * teacherDis)));
            System.out.println("Thank you for shopping");
        } else if (answer.toLowerCase().equals("alien")) {
            System.out.println("Sorry. There are no discount for alien.");
            System.out.println("Thank you for shopping");
        }
    }
}
