package JavaClass_2;

import JavaClass.*;

public class AnotherSub extends CarClass implements Carinterface {
    public AnotherSub() {
        super();
    }

    public AnotherSub(String key, String model, String manfacname, int cc, float fuel, int manfacyear) {
        super(key, model, manfacname, cc, fuel, manfacyear);
    }

    public AnotherSub(String key, String model, String manfacname, int cc, float fuel) {
        super(key, model, manfacname, cc, fuel);
    }

    public AnotherSub(String carName) {
        super(carName);
    }

    @Override // it means Implementing the interface of Carinterface.
    public void drive(int driveTime) {
        run(driveTime);
    }

    @Override
    public void fueladd(int amount) {
        addfuel(amount);
    }

    @Override
    public int getmanfacyr() {
        return manfacyear;
    }

    @Override
    public String modelname() {
        return getmodel();
    }
}
