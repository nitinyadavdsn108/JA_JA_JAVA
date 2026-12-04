package lab5;

public class q5 {
    public static void main(String[] args) {
        Circle c = new Circle(4.0);
        Rectangle r = new Rectangle(2.0, 3.0);
        System.out.println(c.area() + " " + c.perimeter());
        System.out.println(r.area() + " " + r.perimeter());

    }
}

interface Shape {
    double area();

    double perimeter();
}

class Circle implements Shape {
    double r;

    Circle(double r) {
        this.r = r;
    }

    public double area() {
        return (3.14) * r * r;
    }

    public double perimeter() {
        return 2 * (3.14) * r;
    }
}

class Rectangle implements Shape {
    double l;
    double w;

    Rectangle(double l, double w) {
        this.l = l;
        this.w = w;
    }

    public double area() {
        return l * w;
    }

    public double perimeter() {
        return 2 * (l + w);
    }
}