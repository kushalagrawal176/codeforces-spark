import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
 
        int cnt = 0;
        for(int i=2;i<=(int)Math.sqrt(n);i++)
        {
            if(n%i == 0)
                cnt += (i*i == n) ? 1 : 2;
        }
 
        System.out.println(cnt+1);
    }
}