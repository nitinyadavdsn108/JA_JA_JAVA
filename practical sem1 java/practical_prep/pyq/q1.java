package pyq;

import java.io.IOException;

public class q1 {
    void m1() {

        m2();

    }

    void m2() {
        m3();
    }

    void m3() {
        int a = 10 / 0;

    }

    public static void main(String[] args) {
        q1 ob = new q1();
        try {

            ob.m1();
        } catch (ArithmeticException e) {
            System.out.println("aritemetic exception handled in m1");
        }
    }
}
