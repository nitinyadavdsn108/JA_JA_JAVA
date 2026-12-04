package lab5;

public class q2 {

    public static void main(String[] args) {
        DatabaseConnection db1 = DatabaseConnection.getInstance();
        DatabaseConnection db2 = DatabaseConnection.getInstance();
        System.out.println(db1);
        System.out.println(db2);

        /*
         * in the end ,
         * verify that both db1 and db2 are getting same object
         */

        System.out.println(db1 == db2);
    }

}

class DatabaseConnection {

    private DatabaseConnection() {

    }

    /* a static variable dbc of type DatabaseConnection */
    static DatabaseConnection dbc;
    /* this variable will hold single instance of a class */

    /* DatabaseConnection return type function */
    static DatabaseConnection getInstance() {
        if (dbc == null) {
            dbc = new DatabaseConnection();
        }
        return dbc;
    }
}