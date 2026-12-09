import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
 
        while(t-- > 0)
        {
            int m = sc.nextInt();
            int a = sc.nextInt();
            int b = sc.nextInt();
            int c = sc.nextInt();
 
            int cnt = Math.min(m, a) + Math.min(m, b);
            cnt += Math.min(m-Math.min(m, a)+m-Math.min(m, b), c);
 
            System.out.println(cnt);
        }
    }
}