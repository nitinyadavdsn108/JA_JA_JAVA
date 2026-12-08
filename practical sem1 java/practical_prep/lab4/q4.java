package lab4;

public class q4 {

    public static void main(String[] args) {
        Dog d = new Dog();
        d.makeSound();
    }

}

class Animal {
    void makeSound() {
        System.out.println("Animal makes a sound");
    }
}

class Dog extends Animal {
    @Override
    void makeSound() {

        /* calling the parent method using super */
        super.makeSound();
        System.out.println("Dog barks");
    }
}