package lab5;

public class q6 {
    public static void main(String[] args) {
        /*
         * Duck d = new Duck();
         * 
         * d.fly();
         * d.swim();
         */
        OnlineStore store1 = new OnlineStore(new CreditCardPayment());
        OnlineStore store2 = new OnlineStore(new PayPalPayment());
        store1.PaymentProcess(1000);
        store2.PaymentProcess(7000);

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
        System.out.println("Paid ₹" + amount + " using Credit Card");
    }
}

class PayPalPayment implements PaymentMethod {
    public void pay(double amount) {
        System.out.println("Paid ₹" + amount + " using PayPal");
    }
}

class OnlineStore {
    PaymentMethod pobj;

    OnlineStore(PaymentMethod obj) {
        this.pobj = obj;
    }

    void PaymentProcess(int amt) {
        pobj.pay(amt);

    }

}