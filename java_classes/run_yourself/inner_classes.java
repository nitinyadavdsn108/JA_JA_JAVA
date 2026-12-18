public class inner_classes {
    public static void main(String[] args) {

        /* how to create obj for inner class */
        bahar bh = new bahar();
        bahar.andar an = bh.new andar();
        an.start();
        /*
         * bahar.andar : accessing inner class through outer class
         * bh.new : creatig obj of innerclass for outer class obj bh
         * an : refers to inner class obj that belongs to bh object of outer class
         */

        /* for static inner class no need of outer class object */
        book.page pge = new book.page();
        pge.read();

        /* local inner class */
        happie ch = new happie();
        ch.mood();

        /*
         * anonymous inner class
         * 
         * new happie() is creating a nameless child class.
         * happie hpp = new happie() is basically , happie.NONAME_CHILDCLASS() , this
         * unnamed child class extends happie parent class.
         * so inside its scope{
         * 
         * @overide
         * }
         * 
         * we can override parent class methods
         * 
         */
        happie hpp = new happie() {
            void mood() {
                System.out.println("not happie sad on her own..");
            }
        };

        hpp.mood();

    }
}

/* normal one */

class bahar {
    String model = "maruti";

    class andar {
        void start() {
            System.out.println("engine is running...");
        }

    }
}

/* static inner class */

class book {
    static String title = "vasasnt ki thand";

    static class page {
        void read() {
            System.out.println("reading started.." + title);
        }

    }
}

class happie {
    void mood() {
        System.out.println("disappointed...");
        /* local inner class present inside method */
        class chess {
            void rules() {
                System.out.println("queen attscks horizontally , vertically, diagonally , all 8 directons.");
            }

        }

        chess q = new chess();
        q.rules();
    }
}