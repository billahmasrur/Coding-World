package JavaClass_2; //moving to new package

import JavaClass.*; //it imports all the classes of JavaClass

public class NewClass {
    public static void main(String[] args) {
        CarClass aCar = new CarClass("8275", "Launcher", "Mitsubishi", 3000, 40, 2015);
        SubCar asub = new SubCar("Nissan", "GTR", "8274", 4000, 50, 12, "Grey", 2017);
        AnotherSub ansub = new AnotherSub("8274", "911GT", "Porche", 4000, 40, 2012);
        asub.manfacname = "Benz";
        // System.out.println(asub.manfacname);
        // LearningClass.main(args); // it runs the main class of JavaClass
        aCar.printinfo(); // it can't accessible as it was at inherited from CarClass. Now it is
                          // accessible as it lies in mother class.
        System.out.println("\n");
        asub.printinfo();
        System.out.println("\n");
        ansub.printinfo();
        ansub.fueladd(20); // accessing interface.
        System.out.println("Fuel " + ansub.fuelamount());
        System.out.println("MODEL YEAR IS " + ansub.getmanfacyr());
        System.out.println("MODEL name is " + ansub.modelname());
    }
}
