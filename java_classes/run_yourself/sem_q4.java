public class sem_q4 {

    public static void main(String[] args) {
        if (args.length == 0) {
            System.out.println("empty string array");
            return;
        }
        for (String a : args) {
            System.out.println(a);
        }

        int age = Integer.parseInt(args[0]);
        System.out.println("first value given is age : " + age);

    }
}
