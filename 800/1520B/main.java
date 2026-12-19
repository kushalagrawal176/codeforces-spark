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
 
            int num = 1;
            long cnt = 0;
            while(n >= num)
            {
                cnt += Math.min(9, n/num);
                num = num*10+1;
            }
 
            System.out.println(cnt);
        }
    }
}