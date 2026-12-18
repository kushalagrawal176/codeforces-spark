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
 
			int a = 0;
			int b = 0;
 
		    for(int i=0;i<n;i++)
			{
		        int x = sc.nextInt();
 
		        if(x%2 == 0) 
					a += x;
		        else 
					b += x;
		    }
 
			if(a > b)
				System.out.println("Yes");
		    else 
				System.out.println("NO");
		}
	}
}