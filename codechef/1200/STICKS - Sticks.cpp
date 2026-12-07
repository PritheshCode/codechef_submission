import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0)
        {
            int n = sc.nextInt();
            int[] arr = new int[n];

            for(int i = 0; i < n; i++)
            {
                arr[i] = sc.nextInt();
            }

            Arrays.sort(arr);

            int max1 = 0;
            int max2 = 0;

            int i = n - 1;

            while(i > 0)
            {
                if(arr[i] == arr[i - 1])
                {
                    max1 = arr[i];
                    i = i - 2;
                    break;
                }
                i--;
            }

            while(i > 0)
            {
                if(arr[i] == arr[i - 1])
                {
                    max2 = arr[i];
                    i = i - 2;
                    break;
                }
                i--;
            }

            if(max1 > 0 && max2 > 0)
            {
                System.out.println(max1 * max2);
            }
            else
            {
                System.out.println(-1);
            }
        }
    }
}