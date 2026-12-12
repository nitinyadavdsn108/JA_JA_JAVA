public class acessModifiers {
    public static void main(String[] args) {

        filler ff = new filler();
        ff.getbal();
        /*
         * ff.bal = 40.90;
         * int x = ff.bal;
         */

    }
}

class filler {
    private double bal = 3000.28;

    filler() {
        System.out.println(bal);
    }

    void getbal() {
        System.out.println(bal);
    }
}