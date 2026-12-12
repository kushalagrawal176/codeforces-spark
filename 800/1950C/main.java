import java.util.*;
public class main
{
    public static void main(String args[])
    {
        Scanner sc = new Scanner(System.in);
        int t = sc.nextInt();
 
        while(t-- > 0)
        {
            String tp[] = sc.next().split(":");
 
            int h = Integer.parseInt(tp[0]);
            int m = Integer.parseInt(tp[1]);
 
            String p = (h < 12) ? " AM" : " PM";
 
            h = (h == 0 || h == 12) ? 12 : h%12;
 
            System.out.printf("%02d:%02d%s\n",h,m,p);
        }
    }
}