public class practicalProblem {

    static void decimal(boolean[] arr) {
        int count = 0;
        int res = 0;

        int i = arr.length - 1;
        while (i >= 0) {
            if (arr[i] == true) {
                res += Math.pow(2, count) * 1;
            } else {

                res += 0;
            }
            count++;
            i--;
        }

        System.out.println(res);

    }

    public static void main(String[] args) {
        boolean arr[] = { true, true, false, true };
        decimal(arr);
    }

}
