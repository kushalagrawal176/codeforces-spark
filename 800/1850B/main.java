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
            int w = 0;
            int m = 0;
 
            for(int i=1;i<=n;i++)
            {
                int a = sc.nextInt();
                int b = sc.nextInt();
 
                if(a <= 10 && b > m)
                {
                    m = b;
                    w = i;
                }
            }
 
            System.out.println(w);
        }
    }
}
