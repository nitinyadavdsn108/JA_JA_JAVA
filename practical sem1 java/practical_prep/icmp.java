import java.util.Scanner;
import java.io.IOException;
import java.io.File;
import java.io.FileWriter;

class icmpMessage {
    String msg1;
    String msg2;
    String msg3;
    String msg4;
    String msg5;

    icmpMessage(String msg1, String msg2, String msg3, String msg4, String msg5) {
        this.msg1 = msg1;
        this.msg2 = msg2;
        this.msg3 = msg3;
        this.msg4 = msg4;
        this.msg5 = msg5;
    }

    void display() {

    }

}

public class icmp {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        File f = new File("IcmpMessagesAgain.txt");

        try {
            f.createNewFile();
            FileWriter wrt = new FileWriter("IcmpMessagesAgain.txt");

            for (int i = 0; i < 4; i++) {
                wrt.write(sc.nextLine());
                wrt.write("\n");
            }

            wrt.close();

        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
