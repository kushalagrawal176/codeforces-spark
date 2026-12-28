import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
 
        int n = sc.nextInt();
 
        int prev = sc.nextInt();
        n--;
 
        int maxLen = 1;
        int len = 1;
 
        while(n-- > 0)
        {
            int ele = sc.nextInt();
 
            if(ele > prev)
                len++;
            else 
            {
                maxLen = Math.max(maxLen, len);
                len = 1;
            }
 
            prev = ele;
        }
 
        System.out.println(Math.max(maxLen, len));
    }
}
