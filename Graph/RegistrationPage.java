import javax.swing.*;
import java.awt.event.*;

public class RegistrationPage {
    public static void main(String[] args) {
        // Create the main window (JFrame)
        JFrame frame = new JFrame("Registration Page");
        frame.setSize(400, 400); // Set frame size
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE); // Close on exit
        frame.setLayout(null); // No default layout

        // Add a label for the title
        JLabel titleLabel = new JLabel("Register Here");
        titleLabel.setBounds(140, 20, 200, 30); // Position and size
        frame.add(titleLabel);

        // Name label and text field
        JLabel nameLabel = new JLabel("Name:");
        nameLabel.setBounds(50, 80, 100, 30);
        frame.add(nameLabel);

        JTextField nameField = new JTextField();
        nameField.setBounds(150, 80, 200, 30);
        frame.add(nameField);

        // Email label and text field
        JLabel emailLabel = new JLabel("Email:");
        emailLabel.setBounds(50, 130, 100, 30);
        frame.add(emailLabel);

        JTextField emailField = new JTextField();
        emailField.setBounds(150, 130, 200, 30);
        frame.add(emailField);

        // Password label and password field
        JLabel passwordLabel = new JLabel("Password:");
        passwordLabel.setBounds(50, 180, 100, 30);
        frame.add(passwordLabel);

        JPasswordField passwordField = new JPasswordField();
        passwordField.setBounds(150, 180, 200, 30);
        frame.add(passwordField);

        // Submit button
        JButton submitButton = new JButton("Submit");
        submitButton.setBounds(150, 250, 100, 30);
        frame.add(submitButton);

        // Add an ActionListener to the button
        submitButton.addActionListener(new ActionListener() {
            @Override
            public void actionPerformed(ActionEvent e) {
                // Get the input values
                String name = nameField.getText();
                String email = emailField.getText();
                String password = new String(passwordField.getPassword());

                // Display a message dialog
                JOptionPane.showMessageDialog(frame, 
                    "Name: " + name + "\nEmail: " + email + "\nRegistration Successful!");
            }
        });

        // Make the frame visible
        frame.setVisible(true);
    }
}