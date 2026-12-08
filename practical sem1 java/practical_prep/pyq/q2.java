package pyq;

import java.util.InputMismatchException;
import java.util.Scanner;

public class q2 {
    static Scanner scn = new Scanner(System.in);

    public static void main(String[] args) {
        method();
    }

    static void method() {
        System.out.println("enter two number : ");
        int a, b;
        try {

            a = scn.nextInt();
            b = scn.nextInt();

            int res = a / b;

        } catch (InputMismatchException e) {
            System.out.println("input mismatch exception");
        } catch (ArithmeticException e) {
            System.out.println("arithemetic exception");
        }

    }

}
