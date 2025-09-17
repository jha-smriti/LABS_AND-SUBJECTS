import java.util.Scanner;

public class namereverser {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter your first name: ");
        String firstName = scanner.nextLine();

        System.out.print("Enter your last name: ");
        String lastName = scanner.nextLine();

        String reversedName = lastName + " " + firstName;

        System.out.println("In reverse order is: " + reversedName);
    }
}