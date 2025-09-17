package lab5;
import java.util.*;
interface employee
{
	void earnings();
	void deduction();
	void bonus();
}
class manager1 implements employee
{
	double result=0;
	
	void earnings(double sal)
	{
		result=sal+((0.8*sal)+(0.15*sal));
		
		System.out.println("earnings="+result);
		
	}
	void deduction(double sal)
	{
		result=0.12*sal;
		System.out.println("deduction="+result);
		
	}
}
class substaff extends manager1
{
	void bonus(double sal)
	{
		result=0.5*sal;
		System.out.println("bonus="+result);
		
	}
}


public class third {
	public static void main(String[] args) {
		Scanner sc=new Scanner(System.in);
		System.out.println("enter basic salary of employee");
		double sal=sc.nextDouble();
		manager1 ob1=new manager1();
		substaff ob2=new substaff();
	    ob1.earnings(sal);
	    ob1.deduction(sal);
		ob2.bonus(sal);
		
	}

}