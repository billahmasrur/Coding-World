import java.util.*;

public class Switch {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("Enter Your Name");
        String name = sc.nextLine();
        switch (name.length()) {
            case 7:
                System.out.println("You have a lucky name.");
                break;
            case 12:
                System.out.println("You have a 12 character name.");
                break;
            case 13:
                System.out.println("You have a 13 character name.");
                break;
            case 14:
                System.out.println("You have a quite long name.");
                break;
            default:
                System.out.println("Your name is ok.");
                break;
        }
    }
}
