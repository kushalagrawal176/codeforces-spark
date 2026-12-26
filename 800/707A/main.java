import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
 
        int n = sc.nextInt();
        int m = sc.nextInt();
 
        int cnt = 0;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                char ch = sc.next().charAt(0);
 
                if(ch == 'B' || ch == 'W' || ch == 'G')
                    cnt++;
            }
        }
 
        System.out.println(cnt == n*m ? "#Black&White" : "#Color");
    }
}