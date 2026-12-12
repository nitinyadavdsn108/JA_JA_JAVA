package p2;

import p1.*;

public class protectedExample1 {

    public static void main(String[] args) {
        child cc = new child();
        cc.show();

    }
}

class child extends protectedExample {

    void show() {
        System.out.println(sadsong);
    }
}