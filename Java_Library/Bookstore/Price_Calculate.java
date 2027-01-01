package Bookstore;

public class Price_Calculate {
    public static double calprice(int n, String name) {
        double price = 200 * n;
        if (name.toLowerCase().equals("student"))
            price = price - (price * 0.4);
        else if (name.toLowerCase().equals("teacher"))
            price = price - (price * 0.3);
        else if (name.toLowerCase().equals("customer"))
            price = price - (price * 0.1);
        return price;
    }
}
