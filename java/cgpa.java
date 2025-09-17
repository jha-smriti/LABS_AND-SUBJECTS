import java.util.Scanner;

//3.3Write a program in java to input and display the details of n number of
//students having roll, name and cgpa as data members. Also display the name of the
//student having lowest cgpa.
class Students
{
    int roll;
    String name;
    float cgpa;
    void input()
    {
        Scanner in = new Scanner(System.in);
        System.out.println("enter roll no:");
        this.roll=in.nextInt();
        in.nextLine();
        System.out.println("enter name:");
        this.name=in.nextLine();
        System.out.println("enter cgpa:");
        this.cgpa=in.nextFloat();
    }
    void display()
    {

        System.out.println("Roll no:"+this.roll);
        System.out.println("Name:"+this.name);
        System.out.println("CGPA:"+this.cgpa);
    }
}
public class cgpa {
    public static void main(String[] args) {
        int n;
        System.out.println("enter the number of students:");
        Scanner sc = new Scanner(System.in);
        n=sc.nextInt();
        Students[] s = new Students[n];
        for(int i=0;i<n;i++)
        {
            s[i] = new Students();
            s[i].input();
        }
        System.out.println("***************");
        float min=s[0].cgpa;
        int index=0;
        for(int i=1;i<n;i++)
        {
            if(s[i].cgpa<min)
            {
                min=s[i].cgpa;
                index=i;
            }
        }
        System.out.println("the student with minimum cgpa is:");
        s[index].display();
    }
}