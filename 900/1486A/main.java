import java.util.*;
public class main
{
    public static void main(String args[]) 
    {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
 
        while(t-- > 0)
        {
            int n = sc.nextInt();
            int a[] = new int[n];
 
            long sum = 0;
            boolean flag = true;
 
            for(int i=0; i<n; i++) 
            {
                a[i] = sc.nextInt();
                sum += a[i]-i;
 
                if(sum < 0)
                    flag = false;
            }
 
            System.out.println(flag ? "YES":"NO");
        }
    }
}