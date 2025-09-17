import java.util.Scanner;

class Pattern
{
    int seed;
    int line;
    Pattern(int s,int l)
    {
        this.seed=s;
        this.line=l;
    }
    void show()
    {
        for(int i=0;i<line;i++)
        {
            for(int j=0;j<=i;j++)
            {
                System.out.print(seed + " ");
                seed++;
            }
            System.out.println();
        }
    }
}
public class test {
    public static void main(String[] args) {
        int s,l;
        Scanner sc = new Scanner(System.in);
        System.out.println("enter seed value:");
        s=sc.nextInt();
        System.out.println("enter line value:");
        l=sc.nextInt();
        Pattern p = new Pattern(s,l);
        p.show();
    }
}