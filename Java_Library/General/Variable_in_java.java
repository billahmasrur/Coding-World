import java.util.*;

public class Variable_in_java {
    static Scanner sc = new Scanner(System.in); // static Scanner -> is a class for taking input. Scanner on R.H.S is a
                                                // constructor.

    public static void main(String[] args) {
        short firstshortNumber = sc.nextShort();// for short nextShort()
        int secondIntnumber = sc.nextInt();// for int nextInt()

        // firstshortNumber = 10;
        // secondIntnumber = 20;
        System.out.println(firstshortNumber + secondIntnumber);
    }
}
