import java.util.Scanner;

class TwoDimensional {
    protected double area;

    public void calculateArea(double length, double width) {
        area = length * width;
    }

    public double getArea() {
        return area;
    }
}

class ThreeDimensional extends TwoDimensional {
    private double height;
    private double volume;

    public void calculateVolume(double length, double width, double height) {
        super.calculateArea(length, width);
        this.height = height;
        volume = super.getArea() * height;
    }

    public double getVolume() {
        return volume;
    }
}

class Sheet extends TwoDimensional {
    private double costPerSquareFt;

    public Sheet(double costPerSquareFt) {
        this.costPerSquareFt = costPerSquareFt;
    }

    public double calculateCost() {
        return getArea() * costPerSquareFt;
    }
}

class Box extends ThreeDimensional {
    private double costPerCubicFt;

    public Box(double costPerCubicFt) {
        this.costPerCubicFt = costPerCubicFt;
    }

    public double calculateCost() {
        return getVolume() * costPerCubicFt;
    }
}

public class plastic {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Input for 2D sheet
        System.out.print("Enter the length of the sheet (in ft): ");
        double length = scanner.nextDouble();
        System.out.print("Enter the width of the sheet (in ft): ");
        double width = scanner.nextDouble();

        Sheet sheet = new Sheet(40);
        sheet.calculateArea(length, width);
        double sheetCost = sheet.calculateCost();
        System.out.println("Cost of the sheet: Rs " + sheetCost);

        // Input for 3D box
        System.out.print("\nEnter the length of the box (in ft): ");
        length = scanner.nextDouble();
        System.out.print("Enter the width of the box (in ft): ");
        width = scanner.nextDouble();
        System.out.print("Enter the height of the box (in ft): ");
        double height = scanner.nextDouble();

        Box box = new Box(60);
        box.calculateVolume(length, width, height);
        double boxCost = box.calculateCost();
        System.out.println("Cost of the box: Rs " + boxCost);

        scanner.close();
    }
}