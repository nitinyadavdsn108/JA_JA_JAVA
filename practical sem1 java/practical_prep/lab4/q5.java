package lab4;

public class q5 {
    public static void main(String[] args) {

    }
}

class Person {
    String name;
    int age;

    Person(String name, int age) {
        // Initialize name and age
        this.name = name;
        this.age = age;
    }
}

class Employee extends Person {
    double salary;

    Employee(String name, int age, double salary) {
        // Call parent constructor using super()
        super(name, age);
        // Initialize salary
        this.salary = salary;
    }
}