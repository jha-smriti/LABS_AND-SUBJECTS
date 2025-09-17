import java.util.Scanner;

public class DiagonalSum {

    public static void main(String[] args) {
        // Create a scanner to read the user input
        Scanner scanner = new Scanner(System.in);

        // Create a 3x3 matrix to store the user input
        int[][] matrix = new int[3][3];

        // Prompt the user to enter the matrix elements
        System.out.println("Enter the 3x3 matrix");
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                matrix[i][j] = scanner.nextInt();
            }
        }

        // Find the sum of the left diagonal elements
        int leftDiagonalSum = 0;
        for (int i = 0; i < 3; i++) {
            leftDiagonalSum += matrix[i][i];
        }

        // Find the sum of the right diagonal elements
        int rightDiagonalSum = 0;
        for (int i = 0; i < 3; i++) {
            rightDiagonalSum += matrix[i][2 - i];
        }

        // Print the sum of the left and right diagonal elements
        System.out.println("Left diagonal sum: " + leftDiagonalSum);
        System.out.println("Right diagonal sum: " + rightDiagonalSum);
    }
}
