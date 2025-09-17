import java.util.Scanner;

//Write a program to create user defined exceptions called
//HrsException, MinException and SecException. Create a class Time which contains data
//members hours, minutes, seconds and a method to take a time from user which throws
//the user defined exceptions if hours (&gt;24 &amp;&lt;0),minutes(&gt;60 &amp;&lt;0),
//seconds(&gt;60 &amp;&lt;0).
/*
class HrsException extends Exception

{
    public HrsException(String message) {
        super(message);
    }
}
class MinException extends Exception
{
    public MinException(String message) {
        super(message);
    }
}
class SecException extends Exception
{
    public SecException(String message) {
        super(message);
    }
}
class Time
{
    int h;
    int m;
    int s;
    public void input()
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("enter hours:");
        this.h=sc.nextInt();
        System.out.println("enter minutes:");
        this.m=sc.nextInt();
        System.out.println("enter seconds:");
        this.s=sc.nextInt();

        try
        {
            if(this.h>24)
            {
                throw new HrsException("number of hours is not more than 24");
            }
            else
            {
                System.out.println("hours:"+this.h);
            }
        }
        catch (HrsException e)
        {
            System.out.println(e);
        }
        try
        {
            if(this.m>60)
            {
                throw new MinException("number of minutes is not more than 60");
            }
            else
            {
                System.out.println("minutes:"+this.m);
            }
        }
        catch(MinException e)
        {
            System.out.println(e);
        }
        try
        {
            if(this.s>60)
            {
                throw new SecException("number of seconds is not more than 60");
            }
            else
            {
                System.out.println("seconds:"+this.s);
            }
        }
        catch(SecException e)
        {
            System.out.println(e);
        }
    }

}
public class lab7_4 {
    public static void main(String[] args) {
        Time x = new Time();
        x.input();
    }
}
*/
class hrsexception extends Exception
{
    public hrsexception(String message) {
        super(message);
    }
}
class minexception extends Exception
{
    public minexception(String message) {
        super(message);
    }
}
class secexception extends Exception
{
    public secexception(String message) {
        super(message);
    }
}
public class lab7_4 {
    public static void main(String[] args) {

        try
        {
            int h,m,s;
            h=getHours();
            m=getMin();
            s=getSecs();
            System.out.println("hours:"+h);
            System.out.println("minutes:"+m);
            System.out.println("seconds:"+s);
        }
        catch(hrsexception hr)
        {
            System.out.println(hr);
        }
        catch (secexception sec)
        {
            System.out.println(sec);
        }
        catch (minexception min)
        {
            System.out.println(min);
        }
    }
    public static int getHours() throws hrsexception
    {
        System.out.println("enter hours:");
        int h;
        Scanner sc = new Scanner(System.in);
        h=sc.nextInt();
        if(h<=24)
            return h;
        else
            throw new hrsexception("hours should be less than or equal to 24.");
    }
    public static int getMin() throws minexception
    {
        System.out.println("enter minutes:");
        int m;
        Scanner sc = new Scanner(System.in);
        m=sc.nextInt();
        if(m<=60)
            return m;
        else
            throw new minexception("minutes should be less than or equal to 60.");
    }
    public static int getSecs() throws secexception
    {
        System.out.println("enter seconds:");
        int s;
        Scanner sc = new Scanner(System.in);
        s=sc.nextInt();
        if(s<=60)
            return s;
        else
            throw new secexception("seconds should be less than or equal to 60.");
    }
}