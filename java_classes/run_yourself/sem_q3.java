import java.util.*;

public class sem_q3 {
    static int wordCount(String txt) {
        int count = 0;
        // trim left nd right spaces of txt
        txt = txt.trim();

        // checking whether txt is empty
        if (txt.isEmpty()) {
            return 0;
        }

        // array of words
        // \\s+ skips more then two whiteSpaces
        String[] words = txt.split("\\s+");
        for (String s : words) {
            System.out.println(s);
        }
        count = words.length;

        return count;

    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String txt = sc.nextLine();

        System.out.println("no of words : " + wordCount(txt));

        sc.close();
    }
}
