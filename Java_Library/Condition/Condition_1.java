import java.util.*;

public class Condition_1 {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("Enter your name");
        String name = sc.nextLine();
        if (name.length() < 3)
            System.out.println("Too Short");
        else if (name.length() > 15)
            System.out.println("Too Long");
        else
            System.out.println("Ok");
    }
}
