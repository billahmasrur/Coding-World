package JavaClass;

public class LearningClass {
    static private CarClass myCar; // creating an object of custom made class CarClass
    static private CarClass anothercar;

    public static void main(String[] args) {
        anothercar = new CarClass("232005", "R34", "GTR", 2000, 40, 2017);
        myCar = new CarClass("232004", "Allion", "Toyota", 1500, 30, 2015); // initializing the value
        SubCar sub = new SubCar("BMW", "M35", "232004", 3000, 40, 60, "Grey", 2016);
        // System.out.println("My car Manufacturer " + myCar.manfacname + "\nMy car
        // Model name " + myCar.getmodel()
        // + "\nMy car Password "
        // + myCar.match("232004"));
        // for my car
        myCar.printinfo();
        System.out.println("\n\n");
        // for another car
        anothercar.printinfo();
        System.out.println("\n\n");
        // for sub car
        sub.printinfo();
        // System.out.println("Hello world");
        // myCar = new CarClass();// calling the constructor. As there are no parameter,
        // that's why it passes no
        // // parameter.
        // anothercar.fuelamount(); // this is a instance method. means without making
        // object, method of fuelamount
        // // can't accessed.
        // // static method means without making object method fuelamount can be
        // accessed.
        // myCar.fuelamount(); // accessing the method of CarClass
        // String name = myCar.manfacname;
        // String mdel = myCar.getmodel(); //accessing private data of CarClass

    }
}