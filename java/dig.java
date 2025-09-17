import java.util.Scanner;

public class dig {
    public static void main(String[] args) {
        int[][] matrix = new int[3][3];
        Scanner scanner = new Scanner(System.in);

        // User enters the matrix elements
        System.out.println("Enter the elements of the matrix:");

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                matrix[i][j] = scanner.nextInt();
            }
        }

        // Calculate the sum of the left diagonal elements
        int leftDiagonalSum = 0;
        for (int i = 0; i < 3; i++) {
            leftDiagonalSum += matrix[i][i];
        }

        // Calculate the sum of the right diagonal elements
        int rightDiagonalSum = 0;
        for (int i = 0; i < 3; i++) {
            rightDiagonalSum += matrix[i][2 - i];
        }

        // Print the sums
        System.out.println("Sum of the left diagonal elements: " + leftDiagonalSum);
        System.out.println("Sum of the right diagonal elements: " + rightDiagonalSum);
    }
}