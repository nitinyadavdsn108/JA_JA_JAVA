package pyq;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileWriter;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Scanner;

class Student {

    int rollNo;
    String name;
    int marks[] = new int[5];
    int total;
    double percentage;
    char grade;

    void cal() {
        total = 0;
        for (int i = 0; i < 5; i++) {
            total += marks[i];
        }

        percentage = total / 5;

        if (percentage >= 90)
            grade = 'A';
        else if (percentage >= 75)
            grade = 'B';
        else if (percentage >= 60)
            grade = 'C';
        else if (percentage >= 40)
            grade = 'D';
        else
            grade = 'F';

    }

    void display() {

        System.out.println("\nRoll No: " + rollNo);
        System.out.println("Name: " + name);
        System.out.print("Marks: ");

        for (int i = 0; i < 5; i++) {
            System.out.print(marks[i] + " ");
        }

        System.out.println("\nTotal: " + total);
        System.out.println("Percentage: " + percentage);
        System.out.println("Grade: " + grade);
    }

}

public class q3 {

    public static void main(String[] args) {

        ArrayList<Student> stdList = new ArrayList<>();

        try {
            File file = new File("D:\\VS\\ja_ja_JAVA\\practical sem1 java\\practical_prep\\pyq\\students.txt");
            Scanner sc = new Scanner(file);
            while (sc.hasNextLine()) {
                String line = sc.nextLine();
                /* todo this with the first line : 101, Nitin, 85, 90, 78, 88, 92 */
                /* now data[i] has each field as a String */
                String data[] = line.split(",");

                /* created obj of student */
                Student s = new Student();

                /* first feild is rollno convert it into integer using Integer.parseInt() */
                /* trim() is rremoving whitespaces */
                s.rollNo = Integer.parseInt(data[0].trim());

                /* second feild is namme already in String type */
                /* trim() to reove whitespaces */

                s.name = data[1].trim();

                /*
                 * now for the rest of marks take them convert them into integer
                 * store them in s.marks[i] array
                 */

                for (int i = 0; i < 5; i++) {
                    s.marks[i] = Integer.parseInt(data[i + 2].trim());
                }

                s.cal();

                /* add current stdudent obj in stdList */
                stdList.add(s);
                /*
                 * s.display();
                 */
            }

            /* iterate through all obj present in stdList.size() */

            for (int i = 0; i < stdList.size(); i++) {
                for (int j = i + 1; j < stdList.size(); j++) {
                    if (stdList.get(j).percentage > stdList.get(i).percentage) {
                        Student temp = stdList.get(i);
                        stdList.set(i, stdList.get(j));
                        stdList.set(j, temp);

                    }
                }
            }

            /* now all objs are sorted in the percentage order */
            for (Student s : stdList) {
                s.display();
            }

        } catch (FileNotFoundException e) {
            System.out.println("file not found excdeption");
        }

        try {
            BufferedWriter bw = new BufferedWriter(new FileWriter("results.txt"));

            for (int i = 0; i < stdList.size(); i++) {
                Student s = stdList.get(i);

                bw.write("Roll no : " + s.rollNo);
                bw.newLine();

                bw.write("Name : " + s.name);
                bw.newLine();

                bw.write("Total : " + s.total);
                bw.newLine();

                bw.write("Percentage :" + s.percentage);
                bw.newLine();

                bw.write("Grade :" + s.grade);
                bw.newLine();

                bw.write("------------------------");
                bw.newLine();

            }

            bw.close();

            System.out.println("results succesfully written to results.txt");
        } catch (IOException e) {
            System.out.println(e.getMessage());
        }

    }
}
