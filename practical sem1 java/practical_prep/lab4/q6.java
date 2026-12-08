package lab4;

public class q6 {
    public static void main(String[] args) {

    }
}

class Building {
    double length, width, height;

    Building(double length, double width) {
        // Initialize length and width
        // Set a default height
    }

    Building(double length, double width, double height) {
        // Initialize all three variables
    }
}

class House extends Building {

    House(double length, double width) {
        // Call the appropriate parent constructor
        super(length, width);
    }

    House(double length, double width, double height) {
        // Call the appropriate parent constructor
        super(length, width, height);
    }
}