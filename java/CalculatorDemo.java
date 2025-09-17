////3.4Write a program to overload subtract method with various parameters in a class in Java. Write the driver class to use the different subtract methods using object.


class Calculator {
    public int subtract(int num1, int num2) {
        return num1 - num2;
    }

    public double subtract(double num1, double num2) {
        return num1 - num2;
    }

    public int subtract(int num1, int num2, int num3) {
        return num1 - num2 - num3;
    }
}

public class CalculatorDemo {
    public static void main(String[] args) {
        Calculator calculator = new Calculator();

        int result1 = calculator.subtract(10,5);
        System.out.println("Result 1: " + result1);

        double result2 = calculator.subtract(7.5, 2.3);
        System.out.println("Result 2: " + result2);

        int result3 = calculator.subtract(20, 5, 3);
        System.out.println("Result 3: " + result3);
    }
}
