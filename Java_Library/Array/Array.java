import java.util.*;

public class Array {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        char[] ar = { '1', '2', '3', '4' };
        System.out.println(ar[3]);
        System.out.println("Enter a name");
        String name = sc.nextLine();
        prln("Following will print through a new method");
        prln("The length of the name is " + name.length());
        // System.out.println(name.length()); // length() calculates the length of the
        // string
        // int n = sc.nextInt();
        // int[] ar = new int[n]; //Declaring variable size array.
        // int[] ar = new int[8];//Declaring an array of 8 size.
    }

    static void prln(Object obj) { // here this Object keyword automatically detect the type of the object and
                                   // receive it.
        System.out.println(obj);
    }
}