import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        String s = sc.next();
        int n = sc.nextInt();

        while(n-- > 0)
        {
            String w = sc.next();
            boolean flag = true;

            for(int i = 0; i < w.length(); i++)
            {
                String ch = String.valueOf(w.charAt(i));

                if(!s.contains(ch))
                {
                    flag = false;
                    break;
                }
            }

            if(flag)
            {
                System.out.println("Yes");
            }
            else
            {
                System.out.println("No");
            }
        }
    }
}