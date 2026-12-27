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
 
            int freq[] = new int[26];
            for(int i=0;i<n;i++)
                freq[a.charAt(i)-'a']++;
 
            boolean flag = true;
            for(int i=0;i<n;i++)
            {
                freq[b.charAt(i)-'a']--;
 
                if(freq[b.charAt(i)-'a'] < 0)
                {
                    flag = false;
                    break;
                }
            }
 
            System.out.println((flag == true) ? "YES" : "NO");
        }
    }
}