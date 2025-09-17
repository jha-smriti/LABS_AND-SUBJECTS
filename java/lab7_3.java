import org.w3c.dom.ls.LSOutput;

import java.util.Scanner;
//Write a Java class which has a method called ProcessInput(). This
//method checks the number entered by the user. If the entered number is negative then
//throw a user defined exception called NegativeNumberException, otherwise it displays
//the double value of the entered number.
class NegativeNumberException extends Exception
{
    public NegativeNumberException(String message)
    {
        super(message);
    }
}
public class lab7_3 {
    public static void processInput(int a) throws NegativeNumberException
    {
        if(a>0)
            System.out.println("double of this number is : "+2*a);
        else
            throw new NegativeNumberException("Number is negative!");
    }

    public static void main(String[] args) {
        try
        {
            int x;
            Scanner sc = new Scanner(System.in);
            System.out.println("enter value of a:");
            x=sc.nextInt();
            processInput(x);
        }
        catch(NegativeNumberException n)
        {
            System.out.println(n);
        }
    }
}