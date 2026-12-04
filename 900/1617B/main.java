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
 
            if(n%2 == 0)
                System.out.println((n/2) + " " + (n/2-1) + " " + 1);
            else 
            {
                int mid = n/2;
 
                if(mid%2 == 0) 
                    System.out.println((mid-1) + " " + (mid+1) + " " + 1);
                else 
                    System.out.println((mid-2) + " " + (mid+2) + " " + 1);
            }
        }
    }
}