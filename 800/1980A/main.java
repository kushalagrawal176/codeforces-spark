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
            int m = sc.nextInt();
 
            String s = sc.next();
 
            int a[] = new int[7];
            int c = 0;
 
            for(int i=0;i<n;i++)
                a[s.charAt(i)-65]++;
 
            for(int i=0;i<7;i++)
            {
                if(a[i] < m)
                    c += (m-a[i]);
            }
 
            System.out.println(c);
        }
    }
}