package lab4;

public class q2 {

}

class Rectangle {
    double width;
    double height;

    Rectangle(double width, double height) {
        this.width = width;
        this.height = height;
    }

    Rectangle(double width) {
        // Call the two-parameter constructor using this()
        this(width, 10);
    }
}