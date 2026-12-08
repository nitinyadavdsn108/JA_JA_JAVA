import java.io.File;
import java.io.FileWriter;
import java.io.IOException;
import java.util.Scanner;

public class filehandling {
    public static void main(String[] args) {
        int i = 3;
        Scanner sc = new Scanner(System.in);
        File f = new File("bcd.txt");

        try {
            f.createNewFile();

            FileWriter wr = new FileWriter("bcd.txt");

            while (i > 0) {

                System.out.println("enter name of protocol :");
                wr.write("\n" + "protocol name : " + sc.nextLine());

                System.out.println("enter layer of protocol :");
                wr.write("\n" + "protocol layer name : " + sc.nextLine());

                System.out.println("enter packet/frame in which  protocol packet is encapsulated :");
                wr.write("\n" + "encapsulated in : " + sc.nextLine());

                i--;
            }
            wr.close();

        } catch (IOException e) {
            System.out.println(e);
        }
    }
}