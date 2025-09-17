import java.util.Scanner;

//Write a program in java using constructor overloading concept to
//calculate the area of a rectangle having data member as length and breadth. Use default
//constructor to initialize the value of the data member to zero and parameterized
//constructor to initialize the value of data member according to the user input.
class RectangleArea
{
    double l;
    double b;
    RectangleArea()
    {
        l=0;
        b=0;
    }
    RectangleArea(double x, double y)
    {
        l=x;
        b=y;
    }
    public void areaa()
    {
        double ans = l*b;
        System.out.println("area of rectangle is:"+ans);
    }
}
public class lab3_6 {
    public static void main(String[] args) {
        double l,b;
        Scanner sc =  new Scanner(System.in);
        RectangleArea r1 = new RectangleArea();
        RectangleArea r2 = new RectangleArea();
        r1 = new RectangleArea();

        r1.areaa();
        System.out.println("enter length and breadth of rectangle:");
        l=sc.nextDouble();
        b=sc.nextDouble();
        r2 = new RectangleArea(l,b);
        r2.areaa();

    }
} 