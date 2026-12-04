package lab5;

public class q6 {
    public static void main(String[] args) {
        Duck d = new Duck();

        d.fly();
        d.swim();
    }
}

interface Flying {
    public abstract void fly();
}

interface Swiming {
    public abstract void swim();
}

class Duck implements Flying, Swiming {
    public void fly() {
        System.out.println("Duck is flying");
    }

    public void swim() {
        System.out.println("Duck is swiming");
    }
}

interface PaymentMethod {
    public abstract void pay(double amount);
}

class CreditCardPayment implements PaymentMethod {
    public void pay(double amount) {

    }
}

class PayPalPayment implements PaymentMethod {
    public void pay(double amount) {

    }
}