public class Method_1 {
    public static void main(String[] args) {
        int n1 = 10, n2 = 20;
        System.out.println(prokriya(n1, n2));
    }

    static public boolean prokriya(int n1, int n2) { // here without using static the function can't be called
        return n1 < n2; // returns a statement such as true of false
    }
}
