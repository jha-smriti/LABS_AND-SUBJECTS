//4.6Write a program in java using constructor overloading concept to calculate the area of a rectangle having data member as length and breadth. Use default constructor to initialize the value of the data member to zero and parameterized constructor to initialize the value of data member according to the user input. 
import java.util.Scanner;

//Write a program to overload subtract method with various
//parameters in a class in Java. Write the driver class to use the different subtract methods
//using object.
class Subtraction
{
    void subtract(int x,int y)
    {
        int ans=x-y;
        System.out.println("Answer:"+ans);
    }
    void subtract(double x,double y)
    {
        double ans=x-y;
        System.out.println("Answer:"+ans);
    }
}
public class RectangleDemoa {
    public static void main(String[] args) {
        int x,y;
        double m,n;
        Subtraction a = new Subtraction();
        Scanner sc = new Scanner(System.in);
        System.out.println("enter 2 numbers(integer type):");
        x = sc.nextInt();
        y = sc.nextInt();
        a.subtract(x,y);
        System.out.println("enter 2 numbers(floating type):");
        m = sc.nextDouble();
        n = sc.nextDouble();
        a.subtract(m,n);

    }
}