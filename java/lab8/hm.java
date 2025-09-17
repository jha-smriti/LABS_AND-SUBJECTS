import java.util.Scanner;

class Rectangle {
    private int length;
    private int breadth;

    // Constructor with default values
    public Rectangle() {
        length = 0;
        breadth = 0;
    }

    // Constructor with user input
    public Rectangle(int len, int brd) {
        length = len;
        breadth = brd;
    }

    public int calculateArea() {
        return length * breadth;
    }
}

public class hm {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Create a rectangle object with default values
        Rectangle rectangle1 = new Rectangle();
        System.out.println("Area of rectangle with default values: " + rectangle1.calculateArea());

        // Prompt the user for input
        System.out.print("Enter length of the rectangle: ");
        int length = scanner.nextInt();
        System.out.print("Enter breadth of the rectangle: ");
        int breadth = scanner.nextInt();

        // Create a rectangle object with user input
        Rectangle rectangle2 = new Rectangle(length, breadth);
        System.out.println("Area of rectangle with user input: " + rectangle2.calculateArea());

        scanner.close();
    }
}