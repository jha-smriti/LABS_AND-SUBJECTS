// Write a program in java using constructor overloading concept to calculate the area of a rectangle
//  having data member as length and breadth. Use default constructor to initialize the value of the dat
//  a member to zero and paramet
//  erized constructor to initialize the value of data member according to the user input. 
// import java.util.Scanner;

class Rectangle {
    private double length;
    private double breadth;

    // Default constructor
    public Rectangle() {
        length = 0;
        breadth = 0;
    }

    // Parameterized constructor
    public Rectangle(double length, double breadth) {
        this.length = length;
        this.breadth = breadth;
    }

    // Method to calculate the area of the rectangle
    public double calculateArea() {
        return length * breadth;
    }
}

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Create a rectangle object using the default constructor
        Rectangle rectangle1 = new Rectangle();
        System.out.println("Area of rectangle1: " + rectangle1.calculateArea());

        // Get user input for length and breadth
        System.out.print("Enter length: ");
        double length = scanner.nextDouble();
        System.out.print("Enter breadth: ");
        double breadth = scanner.nextDouble();

        // Create a rectangle object using the parameterized constructor
        Rectangle rectangle2 = new Rectangle(length, breadth);
        System.out.println("Area of rectangle2: " + rectangle2.calculateArea());

        scanner.close();
    }
}