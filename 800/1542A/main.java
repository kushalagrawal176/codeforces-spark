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
            n = n*2;
 
            int odd = 0;
            int even = 0;
 
            while(n-- > 0)
            {
                if(sc.nextInt()%2 == 0)
                    even++;
                else
                    odd++;
            }
 
            System.out.println((even == odd) ? "YES" : "NO");
        }
    }
}
