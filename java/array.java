//2. Accept 10 numbers from command line and check how many of them are even and how many are odd.

import java.util.Scanner;

public class array {
    public static void main(String[] args) {
        int evenCount = 0;
        int oddCount = 0;

        if (args.length < 10) {
            System.out.println("Please provide 10 numbers.");
          return;
        }

        for (int i = 0; i < 10; i++) {
            int number = Integer.parseInt(args[i]);

            if (number % 2 == 0) {
                evenCount++;
            } else {
                oddCount++;
            }
        }

        System.out.println("Number of even numbers: " + evenCount);
        System.out.println("Number of odd numbers: " + oddCount);
    }
    
}
