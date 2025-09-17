//3.1.Write a class file – box with three data members(length, width, height) 
//	and a method volume() . Also implement the application class Demo where an object of 
//	the box class is created with user entered dimensions and volume is printed.

import java.util.Scanner;

class Box {
    private double length;
    private double width;
    private double height;

    public void setDimensions(double length, double width, double height) {
        this.length = length;
        this.width = width;
        this.height = height;
    }

    public double getVolume() {
        return length * width * height;
    }
}

public class Demo {
    public static void main(String[] args) {
        Box box = new Box();
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the length of the box: ");
        double length = scanner.nextDouble();

        System.out.print("Enter the width of the box: ");
        double width = scanner.nextDouble();

        System.out.print("Enter the height of the box: ");
        double height = scanner.nextDouble();

        box.setDimensions(length, width, height);

        double volume = box.getVolume();

        System.out.println("Volume of the box: " + volume);

        scanner.close();
    }
}
