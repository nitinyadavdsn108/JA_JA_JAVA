import java.io.*;
import java.util.*;

public class findingCommonWords {
    public static void main(String[] args) throws IOException {
        Scanner sc1 = new Scanner(new File("plot1.txt"));
        Scanner sc2 = new Scanner(new File("plot2.txt"));

        // create list that stores words of plot1
        List<String> words = new ArrayList<>();

        while (sc1.hasNext()) {
            String plot1word = sc1.next();
            words.add(plot1word);
        }
        while (sc2.hasNext()) {
            String plot2word = sc2.next();
            if (words.contains(plot2word)) {
                System.out.println(plot2word);
            }
        }

        sc1.close();
        sc2.close();
    }
}
