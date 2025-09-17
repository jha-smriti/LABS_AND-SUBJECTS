package lab5;
import java.util.*;
interface employee123
{
	void get_details(String name,int id);
	
}
interface manager extends employee123
{
	void dept_details(int did,String dname);
}
class head implements manager
{
	 public void get_details(String name,int id)
	{
		
		System.out.println("name of employee is "+name);
		System.out.println("employee id is "+id);
	}
	 public void dept_details(int did,String dname)
	{
		
		System.out.println("name of department is "+dname);
		System.out.println("department id is "+did);

	}
	}


public class fourth {
	public static void main(String[] args) {
		Scanner sc= new Scanner(System.in);
		System.out.println("enter name of employee");
		String name=sc.nextLine();
		System.out.println("enter employye id");
		int id=sc.nextInt();
		sc.nextLine();
		System.out.println("enter name of department");
		String dname=sc.nextLine();
		System.out.println("enter department id");
		int did=sc.nextInt();
		head obj=new head();
		obj.get_details(name,id);
		obj.dept_details(did, dname);
	}

}