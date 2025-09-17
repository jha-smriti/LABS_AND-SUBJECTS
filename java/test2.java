
public class test2 {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the number of elements of array: ");
        int n=sc.nextInt();
        int[] arr=new int[n];
        for(int i=0;i<n;i++)
        {
            System.out.printf("Enter element %d of the array: ",i+1);
            arr[i]=sc.nextInt();
        }
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
        }
        System.out.println("Sum of array elements is: "+sum);
        int max=arr[0];
        for(int i=1;i<n;i++)
        {
            if(max<arr[i])
                max=arr[i];
        }
        System.out.println("Maximum element is: "+max);
    }
} {
    
}
