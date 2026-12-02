import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
	public static void main (String[] args) throws java.lang.Exception
	{
		// your code goes here
		Scanner sc=new Scanner(System.in);
		int t=sc.nextInt();
		while(t-->0)
		{
		    int n=sc.nextInt();
		    String s=sc.next();
		    int count=1;
		    int ans=0;
		    for(int i=1;i<s.length();i++)
		    {
		       
		       if(s.charAt(i)==s.charAt(i-1))
		       {
		           count++;
		           if(count==3)
		           {
		               ans++;
		               count=0;
		           }
		       }
		       else
		       {
		           count=1;
		       }
		      
		    }
		    System.out.println(ans);
		}

	}
}
