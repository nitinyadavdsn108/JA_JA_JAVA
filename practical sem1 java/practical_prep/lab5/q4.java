package lab5;

public class q4 {
    public static void main(String[] args) {
        Polynomial p = new Polynomial(5, 4, 12, 8, 17);
        Polynomial p1 = new Polynomial(5, 0, 12, 0, 17);

        p.display();
        p1.display();
    }
}

class Polynomial {

    /* arr will point to cofs array */
    int[] arr;
    String ans = "";

    Polynomial(int... cofs) {
        arr = cofs;
    }

    void display() {
        for (int i = 0; i < arr.length; i++) {
            int power = arr.length - i - 1;
            if (arr[i] == 0) {
                /* provided coficient was zero , skip this one */
                continue;
            }
            if (power == 0) {
                ans += arr[i] + "";
            } else if (power == 1) {
                ans += arr[i] + "x" + "+";
            } else {
                ans += arr[i] + "x^" + (power) + "+";
            }

        }

        System.out.println(ans);

    }
}