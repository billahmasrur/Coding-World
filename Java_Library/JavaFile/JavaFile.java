package JavaFile;

import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.IOException;
import java.util.Scanner;

public class JavaFile {
    public static void main(String[] args) {
        File inpFile = new File("D:\\My files\\Javafile\\input.txt"); // this method goes to file location
        File outFile = new File("D:\\My files\\Javafile\\output.txt");
        try {
            // in this block, if the file is found then it will work. otherwise not.
            FileReader filereader = new FileReader(inpFile); // it takes input(reads from) inpfile by filereader object.
            try {
                FileWriter filewriter = new FileWriter(outFile);
                // Scanner scanner = new Scanner(filereader);
                Scanner scanner = new Scanner(System.in); // by this, takes input in console and writes output at
                                                          // output.txt
                while (scanner.hasNext()) {
                    String temp = scanner.nextLine();
                    // System.out.println(temp);//writes in console
                    filewriter.write(temp + "\n"); // writes the output in output.txt
                }
                scanner.close();
                filereader.close();
                filewriter.close();
            } catch (IOException e) {
                e.printStackTrace();
            }
            // Scanner sc = new Scanner(filereader);
            // while (sc.hasNext()) {
            // // here hasNext() means EOF
            // String name = sc.nextLine();
            // System.out.println(name);
            // }
        } catch (FileNotFoundException e) {
            e.printStackTrace();
            System.out.println("File not found");
        }
    }
}
