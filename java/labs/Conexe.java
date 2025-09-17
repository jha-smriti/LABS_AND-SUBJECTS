import java.util.Scanner;

class Plate {
    private double length;
    private double width;

    public Plate(double length, double width) {
        this.length = length;
        this.width = width;
        System.out.println("Plate created with length: " + length + " and width: " + width);
    }
}

class Box extends Plate {
    private double height;

    public Box(double length, double width, double height) {
        super(length, width);
        this.height = height;
        System.out.println("Box created with length: " + length + ", width: " + width + ", and height: " + height);
    }
}

class WoodBox extends Box {
    private double thickness;

    public WoodBox(double length, double width, double height, double thickness) {
        super(length, width, height);
        this.thickness = thickness;
        System.out.println("WoodBox created with length: " + length + ", width: " + width + ", height: " + height
                + ", and thickness: " + thickness);
    }
}

public class Conexe {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the length of the plate: ");
        double plateLength = scanner.nextDouble();
        System.out.print("Enter the width of the plate: ");
        double plateWidth = scanner.nextDouble();

        System.out.print("Enter the length of the box: ");
        double boxLength = scanner.nextDouble();
        System.out.print("Enter the width of the box: ");
        double boxWidth = scanner.nextDouble();
        System.out.print("Enter the height of the box: ");
        double boxHeight = scanner.nextDouble();

        System.out.print("Enter the length of the wood box: ");
        double woodBoxLength = scanner.nextDouble();
        System.out.print("Enter the width of the wood box: ");
        double woodBoxWidth = scanner.nextDouble();
        System.out.print("Enter the height of the wood box: ");
        double woodBoxHeight = scanner.nextDouble();
        System.out.print("Enter the thickness of the wood box: ");
        double woodBoxThickness = scanner.nextDouble();

        WoodBox woodBox = new WoodBox(woodBoxLength, woodBoxWidth, woodBoxHeight, woodBoxThickness);

        scanner.close();
    }
}