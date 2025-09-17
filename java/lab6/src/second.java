import java.util.Scanner;

public class second {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // i) Change the case of the string
        System.out.print("Enter a String: ");
        String inputString = scanner.nextLine();
        String upperCaseString = inputString.toUpperCase();
        System.out.println("The string after changing the case is " + upperCaseString);

        // ii) Reverse the string
        StringBuilder reversedString = new StringBuilder(inputString).reverse();
        System.out.println("The string after reversing is " + reversedString);

        // iii) Compare two strings
        System.out.print("Enter the second string for comparison: ");
        String secondString = scanner.nextLine();
        int asciiDifference = Math.abs(inputString.compareToIgnoreCase(secondString));
        System.out.println("The difference between ASCII values is " + asciiDifference);

        // iv) Insert one string into another string
        System.out.print("Enter the string to be inserted into the first string: ");
        String insertedString = scanner.nextLine();
        String modifiedString = inputString + " " + insertedString;
        System.out.println("The string after insertion is: " + modifiedString);

        // v) Convert the string to upper case and lower case
        System.out.print("Enter a String: ");
        String caseConversionString = scanner.nextLine();
        System.out.println("Uppercase: " + caseConversionString.toUpperCase());
        System.out.println("Lowercase: " + caseConversionString.toLowerCase());

        // vi) Check whether the character is present in the string and at which position
        System.out.print("Enter a String: ");
        String charSearchString = scanner.nextLine();
        System.out.print("Enter a character: ");
        char searchChar = scanner.next().charAt(0);
        int charPosition = charSearchString.indexOf(searchChar);
        if (charPosition != -1) {
            System.out.println("Position of entered character: " + (charPosition + 1));
        } else {
            System.out.println("Entered character is not present");
        }

        // vii) Check whether the string is palindrome or not
        System.out.print("Enter a String: ");
        String palindromeString = scanner.next();
        boolean isPalindrome = palindromeString.equalsIgnoreCase(new StringBuilder(palindromeString).reverse().toString());
        if (isPalindrome) {
            System.out.println("Entered string is palindrome");
        } else {
            System.out.println("Entered string is not a palindrome");
        }

        // viii) Check the number of words, vowels, and consonants in the string
        System.out.print("Enter a String: ");
        scanner.nextLine(); // consume the newline character left by nextInt()
        String wordCountString = scanner.nextLine();
        String[] words = wordCountString.split("\\s+");
        int wordCount = words.length;

        int vowelCount = 0;
        int consonantCount = 0;
        for (char c : wordCountString.toLowerCase().toCharArray()) {
            if (c >= 'a' && c <= 'z') {
                if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                    vowelCount++;
                } else {
                    consonantCount++;
                }
            }
        }

        System.out.println("No. of words: " + wordCount);
        System.out.println("No. of vowels: " + vowelCount);
        System.out.println("No. of consonants: " + consonantCount);
    }
}
