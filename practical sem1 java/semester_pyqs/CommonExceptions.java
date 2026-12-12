import java.io.*;
import java.io.FileNotFoundException;

public class CommonExceptions {
    public static void main(String[] args) {
        try {
            // int res = 23 / 0;
            // String nulla = null;
            // nulla.length();
            // int[] arr = new int[3];
            // arr[4] = 6;
            // "voda".charAt(5);
            // new FileReader("missing.txt");

        } catch (ArithmeticException e) {
            System.out.println(e);
        } catch (NullPointerException e) {
            System.out.println(e);
        } catch (ArrayIndexOutOfBoundsException e) {
            System.out.println(e);
        } catch (StringIndexOutOfBoundsException e) {
            System.out.println(e);
        } catch (FileNotFoundException e) {
            System.out.println(e);
        }
    }
}
