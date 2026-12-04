package lab5;

public class q1 {
    public static void main(String[] args) {
        student s1 = new student("nitin", 101);
        student s2 = new student("rahul", 102, 80.4);
    }
}

class student {
    String name;
    int id;
    double grades;

    student(String name, int id) {
        this.name = name;
        this.id = id;
        /*
         * since grades is not initialized here ,
         * java assigns it 0.0 value to this uninitialized instance variable.
         */
    }

    student(String name, int id, double grades) {
        this(name, id);
        this.grades = grades;
    }
}
