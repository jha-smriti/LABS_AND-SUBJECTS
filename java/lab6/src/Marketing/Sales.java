package Marketing;
import General.Employee;

public class Sales extends Employee {
    public Sales(int empid, String ename, double basic) {
        super(empid, ename, basic);
    }

    public double tallowance() {
        return 0.05 * earnings();
    }

    public static void main(String[] args) {
        java.util.Scanner scanner = new java.util.Scanner(System.in);

        System.out.print("Enter the employee id and employee name: ");
        int empid = scanner.nextInt();
        String ename = scanner.next();

        System.out.print("Enter the basic salary: ");
        double basic = scanner.nextDouble();

        Sales salesPerson = new Sales(empid, ename, basic);
        System.out.println("The emp id of the employee is " + salesPerson.empid);
        System.out.println("The total earning is " + salesPerson.earnings());

        double travelAllowance = salesPerson.tallowance();
        System.out.println("The travel allowance is " + travelAllowance);

        double totalEarning = salesPerson.earnings() + travelAllowance;
        System.out.println("The total earning of the sales person is " + totalEarning);
    }
}
