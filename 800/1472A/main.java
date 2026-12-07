import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
 
        while(t-- > 0)
        {
            int w = sc.nextInt();
            int h = sc.nextInt();
            int n = sc.nextInt();
 
            int cnt = 1;
            while(h%2 == 0)
            {
                cnt = cnt*2;
                h = h/2;
            }
 
            while(w%2 == 0)
            {
                cnt = cnt*2;
                w = w/2;
            }
 
            System.out.println((cnt >= n) ? "YES" : "NO");
        }
    }
}
