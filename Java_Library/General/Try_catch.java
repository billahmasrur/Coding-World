import java.util.Scanner;

public class Try_catch {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        System.out.print("Enter the value of row ");
        int r = sc.nextInt();
        System.out.print("Enter the value of column ");
        int c = sc.nextInt();
        int[][] ar = new int[r][c];
        System.out.println("Enter the elements");
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                ar[i][j] = sc.nextInt();
        try { // it throws a exception to catch block. if no exception then throws nothing
            for (int i = 0; i < r; i++) {
                for (int j = 0; j <= c; j++) {
                    System.out.print(ar[i][j] + " ");
                }
                System.out.println();
            }
        } catch (Exception e) {
            // catches the exception from try block
            e.printStackTrace();
        } finally {
            // it works though the exception was found
            System.out.println("came out of try catch block");
        }
        System.out.println("End of the program");

    }
}
