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
            int u = sc.nextInt();
            int v = sc.nextInt();
            
            int a[] = new int[n];
            int b[] = new int[u];
 
            for(int j=0;j<n;j++)
                a[j] = sc.nextInt();
 
            for(int j=0;j<u;j++)
                b[j] = sc.nextInt();
 
            int k = 0;
            for(int j=0;j<n;j++)
            {
                for(int l=0;l<u;l++)
                {
                    if(a[j]+b[l] <= v)
                        k++;
                }
            }
 
            System.out.println(k);
        }
    }
}