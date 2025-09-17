//4.5.Write a program which will overload the area () method and 	display the area of a circle, triangle and square as per user choice and user entered 	dimensions. 
import java.util.Scanner;

class Shape {
    public void area(int choice) {
        switch (choice) {
            case 1:
                calculateCircleArea();
                break;
            case 2:
                calculateTriangleArea();
                break;
            case 3:
                calculateSquareArea();
                break;
            default:
                System.out.println("Invalid choice!");
        }
    }

    private void calculateCircleArea() {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter the radius of the circle: ");
        double radius = scanner.nextDouble();
        double area = Math.PI * radius * radius;
        System.out.println("Area of the circle: " + area);
    }

    private void calculateTriangleArea() {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter the base length of the triangle: ");
        double base = scanner.nextDouble();
        System.out.print("Enter the height of the triangle: ");
        double height = scanner.nextDouble();
        double area = 0.5 * base * height;
        System.out.println("Area of the triangle: " + area);
    }

    private void calculateSquareArea() {
        Scanner scanner = new Scanner(System.in);
        System.out.print("Enter the side length of the square: ");
        double side = scanner.nextDouble();
        double area = side * side;
        System.out.println("Area of the square: " + area);
    }
}

public class ShapeDemo {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        System.out.println("Select a shape:");
        System.out.println("1. Circle");
        System.out.println("2. Triangle");
        System.out.println("3. Square");
        System.out.print("Enter your choice: ");
        int choice = scanner.nextInt();

        Shape shape = new Shape();
        shape.area(choice);

        scanner.close();
    }
}