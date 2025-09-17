import java.util.Scanner;

//Define an interface Employee with a method getDetails() to get employee
//details as Empid and Ename. Also define a derived interface Manager with a method
//getDeptDetails() to get department details such as Deptid and Deptname.Then define a class Head
//which implements Manager interface and also prints all details of the employee. Write the complete
//program to display all details of one head of the department.
interface Employee
{
    void getdetails();
}
interface manager
{
    void getdeptdetails();
}
class head implements manager,Employee
{
    int empid,depid;
    String depname,empname;
    public void getdetails()
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("enter employee id:");
        empid=sc.nextInt();
        System.out.println("enter employee name:");
        //sc.nextLine();
        empname= sc.nextLine();
    }
    public void getdeptdetails() {
        Scanner sc = new Scanner(System.in);
        System.out.println("enter department id:");
        depid=sc.nextInt();
        System.out.println("enter department name:");
        //sc.nextLine();
        depname=sc.nextLine();
    }
    public void display()
    {
        System.out.println("employee id:"+empid);
        System.out.println("employee name:"+empname);
        System.out.println("department id:"+depid);
        System.out.println("department name:"+depname);
    }
    public static void main(String[] args) {
        head h = new head();
        h.getdetails();
        h.getdeptdetails();
        h.display();
    }
}