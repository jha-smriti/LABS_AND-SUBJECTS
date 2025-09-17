import java.util.Scanner;

class Account {
    protected int acc_no;
    protected double balance;

    public void input() {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter account number: ");
        acc_no = scanner.nextInt();

        System.out.print("Enter balance: ");
        balance = scanner.nextDouble();

        // Consume the newline character
        scanner.nextLine();

        scanner.close();
    }

    public void disp() {
        System.out.println("Account Number: " + acc_no);
        System.out.println("Balance: " + balance);
    }
}

class Person extends Account {
    private String name;
    private String aadhar_no;

    //1111Override
    public void disp() {
        super.disp();
        System.out.println("Name: " + name);
        System.out.println("Aadhar Number: " + aadhar_no);
    }

    public void inputPerson() {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter name: ");
        name = scanner.nextLine();

        System.out.print("Enter Aadhar number: ");
        aadhar_no = scanner.nextLine();

        scanner.close();
    }
}

public class AccountDetails {
    public static void main(String[] args) {
        Person person1 = new Person();
        person1.input();
        person1.inputPerson();

        Person person2 = new Person();
        person2.input();
        person2.inputPerson();

        Person person3 = new Person();
        person3.input();
        person3.inputPerson();

        System.out.println("\nAccount Details:");
        System.out.println("Person 1:");
        person1.disp();
        System.out.println();

        System.out.println("Person 2:");
        person2.disp();
        System.out.println();

        System.out.println("Person 3:");
        person3.disp();
    }
}
