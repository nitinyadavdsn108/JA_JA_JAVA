public class sem_q1 {

    public static void main(String[] args) {
        // condition stmt is supposed to give a boolean value , but in this for() loop
        // no noolean is provided , instead a 0 is placed with no meaning at all
        // compiler is expecting a boolean value here intead of int
        for (int i = 0; 0; i++) {

        }

        for (int i = 0; i < 5; i++) {
        } // runs 5 times

        for (int i = 0; false; i++) {
        } // error: unreachable body

        for (int i = 0;; i++) {
        } // no condition: runs forever
    }
}
