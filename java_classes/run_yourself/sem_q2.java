public class sem_q2 {

    public static void main(String args[]) {
        Test test = new Test(); // this type of cns is not defined , we defined a two args cons but not defined
                                // a no args cons
                                // this will give compile time - error'
        System.out.println(test.test_a + " " + test.test_b);
    }
}

class Test {
    int test_a, test_b;

    Test(int a, int b) {
        test_a = a;
        test_b = b;
    }

}