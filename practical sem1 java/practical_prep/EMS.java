public class EMS {
    public static void main(String[] args) {
        Employee e1 = new Employee("Nitin", 101, "Developer", 50000);

        Employee e2 = new Employee("Rahul", 102, "Tester");

        Employee e3 = new Employee("Amit", 103);

        Employee e4 = new Employee("Vikas");
    }

}

class Employee {
    String name;
    double salary;
    int id;
    String designation;

    Employee(String name, int id, String designation, double salary) {
        this.name = name;
        this.salary = salary;
        this.id = id;
        this.designation = designation;
    }

    Employee(String name, int id, String designation) {
        this(name, id, designation, 0.0);
    }

    Employee(String name, int id) {
        this(name, id, "not assigned", 0.0);
    }

    Employee(String name) {
        this(name, 0, "not assigned", 0.0);
    }

    void displayDetails() {
        System.out.println("Employee name :" + this.name + "  " + "Employee salary :" + this.salary);
    }
}
