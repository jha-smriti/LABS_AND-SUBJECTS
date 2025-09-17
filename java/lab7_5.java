import java.util.Scanner;

//Create a user defined exception named CheckArgument to check
//the number of arguments passed through command line. If the number of arguments is
//less than four then throw the Check Argument exception, else print the addition of
// squares of all the four elements.
// Define a custom exception class that extends Exception

class CheckArgument extends Exception {
    // Constructor with a message parameter
    public CheckArgument(String message) {
        // Call the super class constructor to initialize the exception
        super(message);
    }
}

// A class to demonstrate the use of the custom exception
public class lab7_5 {
    public static void main(String[] args) {
        try {
            // Check the number of arguments passed through command line
            if (args.length < 4) {
                // Throw the custom exception if less than four arguments
                throw new CheckArgument("Insufficient arguments");
            } else {
                // Print the addition of squares of all the four elements
                int sum = 0;
                for (int i = 0; i < 4; i++) {
                    // Parse the argument as an integer and square it
                    int num = Integer.parseInt(args[i]);
                    sum += num * num;
                }
                System.out.println("The sum of squares is " + sum);
            }
        } catch (CheckArgument e) {
            // Catch the custom exception and print its message
            System.out.println(e.getMessage());
        }
    }
}