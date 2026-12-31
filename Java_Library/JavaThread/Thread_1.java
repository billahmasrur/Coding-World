package JavaThread;

import java.util.Scanner;

public class Thread_1 {
    static Scanner sc = new Scanner(System.in);
    private static Ourthread thread1 = new Ourthread("Child 1", 0, null, 1, 500, true);
    private static Ourthread thread2 = new Ourthread("Child 2", 100, thread1, 10, 1000, true); // here unit of timedif
                                                                                               // is in ms(millisecond)
    private static Ourthread thread3 = new Ourthread("Child 3", 1000, thread2, 100, 2000, true);

    public static void main(String[] args) {
        thread1.start();// this start method from super class.
        thread2.start();
        thread3.start();
        System.out.print("Please write a command ");
        String com = sc.nextLine();
        while (!com.toLowerCase().equals("exit")) { // here ! is used for not operator
            if (com.equals("1")) {
                System.out.println("Counter in thread1 " + thread1.getCount());
                ThreadStatus();
            } else if (com.equals("2")) {
                System.out.println("Counter in thread2 " + thread2.getCount());
                ThreadStatus();
            } else if (com.equals("3")) {
                System.out.println("Counter in thread3 " + thread3.getCount());
                ThreadStatus();
            } else if (com.equals("1S")) // 1S means thread1 is stopped.
            {
                thread1.stopthread();
                System.out.println("Thread1 is stopped");
                ThreadStatus();
            } else if (com.equals("2S")) {
                thread2.stopthread();
                System.out.println("Thread2 is stopped");
                ThreadStatus();
            } else if (com.equals("3S")) {
                thread3.stopthread();
                System.out.println("Thread3 is stopped");
                ThreadStatus();
            } else {
                System.out.print("Please enter a proper command ");
            }
            com = sc.nextLine();

        }
    }

    static private void ThreadStatus() {
        System.out.println("Thread 1 is alive " + thread1.isAlive()); // here isAlive() is from super class(here super
        System.out.println("Thread 2 is alive " + thread2.isAlive()); // class is thread class) and its returns boolean
        System.out.println("Thread 3 is alive " + thread3.isAlive()); // variable
    }
}
