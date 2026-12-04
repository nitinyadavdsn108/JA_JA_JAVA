package lab5;

/* An abstract method must be declared inside an abstract class or an interface. */

public class q3 {
    public static void main(String[] args) {

        /* using abs class as a reference type */
        Shape s;

        /*
         * runtime polymorphism
         * same parent reference type can point to multiple child objects
         * 
         */
        s = new Circle(5.0, "Red");
        s.display();

        s = new Rectangle(10.0, 4.0, "Blue");
        s.display();

    }
}

/*
 * is intended to serve as a blueprint for its child classes,
 * You cannot create an object of Shape directly.
 * 
 * An abstract class doesn't have to contain abstract methods.
 * but if it does have abstract methods it is responsibilty of child classes
 * to implement them.
 */
abstract class Shape {

    /* the parent only declares the variable */
    String color;

    Shape(String color) {
        this.color = color;
    }

    abstract void display();
}

class Circle extends Shape {
    double radius;

    /* child initializes that object's instance variable */
    Circle(double radius, String color) {
        super(color);
        this.radius = radius;
    }

    void display() {
        System.out.println("Circle color: " + color);
        System.out.println("Circle radius: " + radius);
    }

}

class Rectangle extends Shape {

    double len;
    double wid;

    Rectangle(double len, double wid, String color) {
        super(color);
        this.len = len;
        this.wid = wid;
    }

    void display() {
        System.out.println("Rectangle color: " + color);
        System.out.println("Length: " + len);
        System.out.println("Width: " + wid);
    }

}

/*
 * Rule: A concrete (non-abstract) child class must implement all inherited
 * abstract methods that haven't already been implemented.
 * 
 * There are two cases:
 * 1. Child class is concrete: It must implement all inherited abstract methods.
 * 2. Child class is also abstract: It does not have to implement them. It can
 * pass the responsibility to its own child class.
 */