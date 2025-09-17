// Custom exception class
class NegativeNumberException extends Exception {
    public NegativeNumberException(String message) {
        super(message);
    }
}

// Main class with the ProcessInput method
public class third {
    public static void main(String[] args) {
        third processor = new third();
        processor.ProcessInput();
    }

    public void ProcessInput() {
        java.util.Scanner scanner = new java.util.Scanner(System.in);
        System.out.print("Enter a number: ");

        try {
            int number = scanner.nextInt();
            if (number < 0) {
                throw new NegativeNumberException("number should be positive");
            } else {
                double doubleValue = number * 2.0;
                System.out.println("Double value: " + doubleValue);
            }
        } catch (NegativeNumberException e) {
            System.out.println("Caught the exception");
            System.out.println("Exception occurred: " + e.getClass().getName() + ": " + e.getMessage());
        }
    }
}
