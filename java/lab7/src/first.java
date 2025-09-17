import java.util.Scanner;

public class first {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int[] numbers = new int[4];

        System.out.println("Enter the numbers (Example: 1 2 3 4 5)");
        try {
            // Read numbers from user input
            for (int i = 0; i < 5; i++) {
                numbers[i] = scanner.nextInt();
            }
        } catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("Exception in thread \"main\" java.lang.ArrayIndexOutOfBoundsException: " + e.getMessage());
            System.out.println("Array size is 4. You have entered more elements than the array size.");
        }
    }
}
