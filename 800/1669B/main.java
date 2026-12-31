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
 
            int freq[] = new int[n+1];
            int ele = -1;
 
            for(int i=0;i<n;i++)
            {
                int a = sc.nextInt();
                freq[a]++;
 
                if(freq[a] >= 3)
                    ele = a;
            }
 
            System.out.println(ele);
        }
    }
}