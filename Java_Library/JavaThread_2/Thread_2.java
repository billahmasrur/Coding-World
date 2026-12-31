package JavaThread_2;

import java.util.Scanner;

public class Thread_2 {
    static Scanner sc = new Scanner(System.in);

    public static void main(String[] args) {
        CustomRunnableObject firstObj = new CustomRunnableObject("First", 0);
        CustomRunnableObject secondObj = new CustomRunnableObject("Second", 200);
        CustomRunnableObject thirdObj = new CustomRunnableObject("Third", 100000);
        // CustomRunnableObject fourthObj = new CustomRunnableObject("Fourth", 5000);
        Thread firstThread = new Thread(firstObj); // this is a runnable object of thread class
        Thread secondThread = new Thread(secondObj); // with runnable object, one thread can be controlled by another
        Thread thirdThread = new Thread(thirdObj);
        Thread fourthThread = new Thread(firstObj);
        firstThread.start();
        secondThread.start();
        thirdThread.start();
        fourthThread.start();
        System.out.println("Please Enter a command");
        String com = sc.nextLine();
        while (!com.toLowerCase().equals("exit")) { // here ! is used for not operator
            if (com.equals("1")) {
                System.out.println("Counter in thread1 " + firstObj.getCounter());
                // ThreadStatus();
            } else if (com.equals("2")) {
                System.out.println("Counter in thread2 " + secondObj.getCounter());
                // ThreadStatus();
            } else if (com.equals("3")) {
                System.out.println("Counter in thread3 " + thirdObj.getCounter());
                // ThreadStatus();
            } else if (com.equals("4")) {
                System.out.println("Counter in thread4 " + firstObj.getCounter());
                // ThreadStatus();
            } else if (com.equals("1S")) // 1S means thread1 is stopped.
            {
                firstThread.interrupt();
                System.out.println("Thread1 is interrupted");
                // ThreadStatus();
            } else if (com.equals("2S")) {
                secondThread.interrupt();
                System.out.println("Thread2 is interrupted");
                // ThreadStatus();
            } else if (com.equals("3S")) {
                thirdThread.interrupt();
                System.out.println("Thread3 is interrupted");
                // ThreadStatus();
            } else if (com.equals("4S")) {
                fourthThread.interrupt();
                System.out.println("Thread4 is interrupted");
                // ThreadStatus();
            } else {
                System.out.print("Please enter a proper command ");
            }
            com = sc.nextLine();

        }
    }
}
