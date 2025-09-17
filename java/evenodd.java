import java.util.Scanner;

public class evenodd {

    public static void main(String[] args) {
        
        Scanner scanner = new Scanner(System.in);

        
        int[] numbers = new int[10];


    
        for (int i = 0; i < numbers.length; i++) {
            numbers[i] = scanner.nextInt();
        }

        
        int evenCount = 0;
        int oddCount = 0;

        
        for (int number : numbers) {
            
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
