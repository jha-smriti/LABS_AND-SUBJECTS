import java.util.Scanner;

public class palindrome {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter a number: ");
        int number = scanner.nextInt();

        int reverseNumber = 0;
        int temp = number;

        while (temp > 0) {
            int digit = temp % 10;
            reverseNumber = reverseNumber * 10 + digit;
            temp = temp / 10;
        }

        if (number == reverseNumber) {
            System.out.println("The number is a palindrome");
        } else {
            System.out.println("The number is not a palindrome");
        }
    }
}
