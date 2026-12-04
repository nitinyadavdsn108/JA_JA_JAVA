class P1 {
    public static void main(String[] args) {
        BankAccount b1 = new BankAccount("Nitin yadav", 1234, 100);
        b1.deposit(50);
        b1.display();
        b1.withdraw(50);
        b1.display();
        // b1.balance = 2000; // can't even access the field from its own class's object

    }
}

class BankAccount {
    String accountHolder;
    int accountNumber;
    private double balance;

    BankAccount(String accountHolder, int accountNumber, double balance) {
        this.accountHolder = accountHolder;
        this.accountNumber = accountNumber;
        /*
         * A private member can be accessed directly from within the class in which it
         * is declared, regardless of which object that member belongs to.
         */
        this.balance = balance;
    }

    void deposit(double amount) {
        this.balance += amount;
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            this.balance -= amount;
        } else {
            System.out.println("invalid withdrawal ..amount is more than balance");
        }

    }

    void display() {
        System.out.println("current balance : " + this.balance);
    }
}