import java.util.*;

public class Method_2 {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.println("Enter the value of n ");
        int n = sc.nextInt();
        System.out.println("Here is the 100th of n is " + mul(n));
    }

    static public int mul(int n) {
        return n * 100;
    }
}
