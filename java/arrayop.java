

public class arrayop {
    public static void main(String[] args) {
        // Check if there are command line arguments
        if (args.length == 0) {
            System.out.println("Please provide an array of integers as command line arguments.");
            return;
        }

        // Parse integers from command line arguments
        int[] array = new int[args.length];
        for (int i = 0; i < args.length; i++) {
            try {
                array[i] = Integer.parseInt(args[i]);
            } catch (NumberFormatException e) {
                System.out.println("Error: Invalid integer in command line arguments.");
                return;
            }
        }

        // i. Sum of all integers of the Array
        int sum = calculateSum(array);
        System.out.println("Sum of the array: " + sum);

        // ii. Find the maximum of the Array
        int max = findMaximum(array);
        System.out.println("Maximum value in the array: " + max);
    }

    private static int calculateSum(int[] array) {
        int sum = 0;
        for (int num : array) {
            sum += num;
        }
        return sum;
    }

    private static int findMaximum(int[] array) {
        int max = Integer.MIN_VALUE;
        for (int num : array) {
            if (num > max) {
                max = num;
            }
        }
        return max;
    }
}