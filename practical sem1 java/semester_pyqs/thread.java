/* A thread is the smallest unit of execution inside a program. With several threads,
 a program can do more than one task at the same time,
 such as playing music while downloading a file.
  Every Java program starts with one thread, the main thread. */

public class thread {
    public static void main(String[] args) {

        SourceClass ss = new SourceClass();
        ss.start();
    }
}

class SourceClass extends Thread {

    public void run() {
        System.out.println("thread is running");
    }
}