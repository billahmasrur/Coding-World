package JavaClass;

public class CarClass {
    // int cc; //here it is a default attribute. it can accessed anywhere from same
    // package.
    private String key;
    private String model;
    public String manfacname; // these are attribute
    public int cc;// attributes defines the characteristic of a class
    private float fuel;
    protected int manfacyear;

    public CarClass(String key, String model, String manfacname, int cc, float fuel, int manfacyear) {
        this(key, model, manfacname, cc, fuel);
        this.manfacyear = manfacyear;
    }

    public CarClass(String key, String model, String manfacname, int cc, float fuel) {
        this.key = key; // here this plays the same role of cpp.
        this.model = model;
        this.manfacname = manfacname;
        this.cc = cc;
        this.fuel = fuel;
    }

    public CarClass(String carName) { // constructor with parameter.
        manfacname = new String(carName); // passing the carName thorough String constructor of String class.
        model = new String();
        key = new String();
        cc = 0;
        fuel = 0;
        manfacyear = 0;
    }

    public CarClass() { // this is constructor. using constructor in variant way (such as with
                        // parameter, without parameter) called polymorphism
        manfacname = new String();
        model = new String();
        key = new String();
        cc = 1000;
        fuel = 40;
        manfacyear = 0;
    }

    public void printinfo() {
        System.out.println("Manufacturer: " + manfacname);
        System.out.println("Model: " + getmodel());
        System.out.println("Car CC: " + cc);
        System.out.println("Fuel: " + fuelamount() + "L");
        System.out.println("Password match " + match("8274"));
        System.out.println("Model year " + manfacyear);
        addfuel(5);
        System.out.println("After adding fuel " + fuelamount());
        run(30);
        System.out.println("Amount of fuel after driving " + fuelamount());
    }

    public void addfuel(float fuel) {
        this.fuel += fuel;
    }

    public void run(float time) {
        float tel = time * 0.002f; // 0.002f means float : 0.002 means double
        fuel -= tel;
    }

    public float fuelamount() { // this is a method.
        return fuel; // method means what a class can do
    }

    public String getmodel() {
        return model; // accessing private data member through a method
    }

    public boolean match(String user) {
        return user.equals(key); // returns true if matched. otherwise return false.
    }
}
