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
            int b[] = new int[n+1];
 
            for(int i=0; i<n; i++) 
                a[i] = sc.nextInt();
 
            for(int i=0; i<n; i++) 
                b[a[i]] = sc.nextInt();
 
            for(int i=0; i<n; i++) 
                System.out.print((i+1) + " ");
            System.out.println();
 
            for(int i=0; i<n; i++) 
                System.out.print(b[i+1] + " ");
            System.out.println();
        }
    }
}