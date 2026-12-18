public class matrixMulti {

    static void findProduct(int[][] mat1, int[][] mat2) {
        /*
         * rows 0f 1 == cols of 2
         * mat1[].length == mat2[0].length
         * 
         * the result matrix have row number = mat1[0].length (columns of first one)
         * have col number = mat1[].length (rows of second one)
         * 
         * 
         */

        int res[mat1.length][mat2[0].length];

        for (int i = 0; i < mat1.length; i++) {
            for (int j = 0; j < mat2[0].length; j++) {
                for (int k = 0; k < mat1[0].length; k++) {
                    res[i][j] += mat1[i][k] * mat2[k][j];
                }
            }
        }

    }

    public static void main(String[] args) {
        int[][] mat1 = { { 1, 2, 3 }, { 1, 2, 3 }, { 1, 2, 3 } };
        int[][] mat2 = { { 1, 1, 1 }, { 2, 2, 2 }, { 3, 3, 3 } };

    }
}
