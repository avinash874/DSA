import java.sql.Connection;
import java.sql.DriverManager;
import java.sql.PreparedStatement;

class Demo {
    public static void main(String[] args) {
        try {
            // Sample data
            String[] names = {"abc", "abc", "abc"};
            int[] rolls = {10, 20, 30};
            String[] passwords = {"a", "b", "c"};

            // Load and register driver
            Class.forName("com.mysql.cj.jdbc.Driver"); // Fixed incorrect class name
            
            // Connect to the database
            Connection con = DriverManager.getConnection(
                "jdbc:mysql://localhost:3000/db_name", "username", "password"); // Adjust username and password

            // Create a prepared statemxent
            PreparedStatement ps = con.prepareStatement("INSERT INTO register (name, rollno, password) VALUES (?, ?, ?)");

            for (int i = 0; i < 3; i++) { // Loop through the arrays
                ps.setString(1, names[i]);    // Set name
                ps.setInt(2, rolls[i]);      // Set roll number
                ps.setString(3, passwords[i]); // Set password
                ps.addBatch(); // Add this statement to the batch
            }

            // Execute the batch
            int[] results = ps.executeBatch(); // Execute all insertions in one go
            System.out.println("Rows inserted: " + results.length);

            // Close resources
            ps.close();
            con.close();

        } catch (Exception e) {
            e.printStackTrace();
        }
    }
}
