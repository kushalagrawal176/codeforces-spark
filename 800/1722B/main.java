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
 
            String a = sc.next();
            String b = sc.next();
 
            String same = "YES";
            for(int i=0;i<n;i++)
            {
                if(a.charAt(i) == b.charAt(i))
                    continue;
                else if(a.charAt(i) == 'R' || b.charAt(i) == 'R')
                {
                    same = "NO";
                    break;
                }
            }
 
            System.out.println(same);
        }
    }
}