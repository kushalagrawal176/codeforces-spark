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
            String s = sc.next();
 
            boolean flag = true;
 
            int freq[] = new int[26];
            for(int i=0;i<n;i++)
            {
                if(freq[s.charAt(i)-'A'] > 0)
                {
                    if(s.charAt(i) == s.charAt(i-1))
                        continue;
 
                    flag = false;
                    break;
                }
 
                freq[s.charAt(i)-'A']++;
            }
 
            System.out.println(flag == true ? "YES" : "NO");
        }
    }
}