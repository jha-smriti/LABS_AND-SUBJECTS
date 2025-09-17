import java.util.Scanner;

public class second {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int numerator, denominator;

        try {
            System.out.print("Enter numerator: ");
            numerator = scanner.nextInt();

            System.out.print("Enter denominator: ");
            denominator = scanner.nextInt();

            int result = numerator / denominator;
            System.out.println("Result of division: " + result);
        } catch (ArithmeticException e) {
            System.out.println("ArithmeticException caught: " + e.getMessage());
        } finally {
            System.out.println("This block is always executed regardless of whether an exception occurred or not.");
            scanner.close();
        }
    }
}
