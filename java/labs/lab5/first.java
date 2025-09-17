
import java.util.*;
abstract class student
{
	int roll_no;
	int reg_no;
	void getinput()
	{
		
		Scanner sc=new Scanner(System.in);
		System.out.println("enter roll no");
		roll_no=sc.nextInt();
		System.out.println("enter registration no");
		reg_no=sc.nextInt();
		System.out.println("Roll No is --"+roll_no);
		System.out.println("Registration no is--"+reg_no);
	}
	abstract void course();
}
class kiitian extends student
{
	void course()
	{
		System.out.println("COURSE IS -- B.TECH(Information Technology)");
		
	}
	
}

public class first {
	public static void main(String[] args) {
		kiitian obj=new kiitian();
		obj.getinput();
		obj.course();
	}

}
