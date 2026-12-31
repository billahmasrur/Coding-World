import java.util.*;

public class Array_2D {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        int r = sc.nextInt(), c = sc.nextInt();
        int[][] ar = new int[r][c];
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                ar[i][j] = sc.nextInt();
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                System.out.print(ar[i][j] + " ");
            }
            System.out.println(); // here prints a new line
        }
        // // array initialization
        // int[][] ar = new int[2][4];
        // ar[0][0] = 1;
        // ar[0][1] = 2;
        // ar[0][2] = 3;
        // ar[0][3] = 4;
        // ar[1][0] = 5;
        // ar[1][1] = 6;
        // ar[1][2] = 7;
        // ar[1][3] = 8;
        // System.out.println("ar[1][2] = " + (ar[0][2] + ar[0][3]));
    }
}
