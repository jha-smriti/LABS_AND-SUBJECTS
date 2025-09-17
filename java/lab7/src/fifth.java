// Custom exception class
class CheckArgumentException extends Exception {
    public CheckArgumentException(String message) {
        super(message);
    }
}

// Main class to handle command line arguments and perform calculations
public class fifth {
    public static void main(String[] args) {
        try {
            if (args.length < 4) {
                throw new CheckArgumentException("Less than four arguments provided");
            }

            int sumOfSquares = 0;
            for (String arg : args) {
                int num = Integer.parseInt(arg);
                sumOfSquares += num * num;
            }

            System.out.println("Sum of squares of all elements: " + sumOfSquares);
        } catch (NumberFormatException e) {
            System.out.println("Exception occurred - Invalid input. Please provide valid integers.");
        } catch (CheckArgumentException e) {
            System.out.println("Exception occurred - " + e.getMessage());
        }
    }
}
