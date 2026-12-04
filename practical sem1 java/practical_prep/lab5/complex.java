package lab5;

public class complex {
    public static void main(String[] args) {
        ComplexNumber c1 = new ComplexNumber(3.0, 4.0);

        // Create a copy of c1
        ComplexNumber c2 = new ComplexNumber(c1);

        c1.display();
        c2.display();
    }
}

class ComplexNumber {
    double real;
    double imag;

    ComplexNumber(double real, double imag) {
        this.real = real;
        this.imag = imag;
    }

    ComplexNumber(ComplexNumber obj) {
        this(obj.real, obj.imag);
    }

    void display() {
        System.out.println(real + " + " + imag + "i");
    }
}