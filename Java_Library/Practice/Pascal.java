import java.util.*;

public class Pascal {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.print("Enter the length of the triangle ");
        int l = sc.nextInt();
        System.out.println("Here is your pascal triangle");
        int[][] ar = new int[l][l];
        for (int i = 0; i < l; i++) {
            ar[i][0] = 1;
            ar[0][i] = 1;
        }
        for (int i = 1; i < l; i++)
            for (int j = 1; j < l - i; j++)
                ar[i][j] = ar[i][j - 1] + ar[i - 1][j];
        for (int i = 0; i < l; i++) {
            for (int j = 0; j < l - i; j++) {
                System.out.print(ar[i][j] + " ");
            }
            System.out.println();
        }
    }
}
