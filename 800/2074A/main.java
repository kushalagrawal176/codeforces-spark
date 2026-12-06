import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
 
        while(t-- > 0)
        {
            int l = sc.nextInt();
            int r = sc.nextInt();
            int d = sc.nextInt();
            int u = sc.nextInt();
 
            if((l+d == r+u) && (l+u == r+d) && (l+r) == (u+d))
                System.out.println("YES");
            else
                System.out.println("NO");
        }
    }
}