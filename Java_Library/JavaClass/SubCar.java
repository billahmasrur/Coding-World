package JavaClass;

public class SubCar extends CarClass {
    // SubCar inherits from CarClass. As a result it will get public, protected and
    // default type from CarClass. But will not get private type.
    private float batterycharge;
    private String color;

    @Override // as printinfo from CarClass and it is also used here. Means, using superclass
              // method and adding something from here.
    public void printinfo() {
        super.printinfo(); // super.printinfo() means accessing the printinfo method of mother
                           // class(CarClass)
        System.out.println("Battery charge: " + getBatterycharge());
        System.out.println("Color: " + getColor());

    }

    public String getColor() { // getter : gets the value
        return color;
    }

    public void setColor(String color) { // setter : sets the value
        this.color = color;
    }

    public float getBatterycharge() {
        return batterycharge;
    }

    public void setBatterycharge(float batterycharge) {
        this.batterycharge = batterycharge;
    }

    public SubCar() {
        super(); // constructor of super class.
    }

    public SubCar(String manf, String model, String key, int Cc, float fl, float charge, String col) {
        super(key, model, manf, Cc, fl);
        batterycharge = charge;
        color = col;
    }

    public SubCar(String manf, String model, String key, int Cc, float fl, float charge, String col, int year) {
        super(key, model, manf, Cc, fl, year);
        batterycharge = charge;
        color = col;
    }

}