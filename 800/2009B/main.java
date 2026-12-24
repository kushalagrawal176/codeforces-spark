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
            for(int i=0;i<n;i++)
            {
                String s = sc.next();
 
                if(s.charAt(0) == '#')
                    a[i] = 1;
                else if(s.charAt(1) == '#')
                    a[i] = 2;
                else if(s.charAt(2) == '#')
                    a[i] = 3;
                else
                    a[i] = 4;
            }
 
            for(int i=n-1;i>=0;i--)
                System.out.print(a[i]+" ");
            System.out.println();
        }
    }
}