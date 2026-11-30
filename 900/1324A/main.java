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
            int a = sc.nextInt();
 
            boolean flag = true;
            for(int i=1;i<n;i++)
            {
                int ele = sc.nextInt();
 
                if(ele%2 != a%2)
                    flag = false;
 
                a = ele;
            }
 
            System.out.println((flag == true) ? "YES" : "NO");
        }
    }
}