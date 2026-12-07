import java.util.*;
import java.io.*;

class Codechef
{
    public static void main(String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0)
        {
            int n = sc.nextInt();

            int[] a = new int[n];
            int[] next = new int[n];

            for(int i = 0; i < n; i++)
            {
                a[i] = sc.nextInt();
                next[i] = (i + 1) % n;
            }

            int head = 0;
            int size = n;
            int turn = 0;
            int lastPlayer = 0;

            while(size > 1)
            {
                if(turn == 0)
                {
                   

                    int remove = next[head];

                    next[head] = next[remove];
                    head = next[remove];

                    lastPlayer = 1;
                    turn = 1;
                }
                else
                {
                  

                    int prev = next[head];
                    int remove = next[prev];

                    next[prev] = next[remove];
                    head = next[remove];

                    lastPlayer = 0;
                    turn = 0;
                }

                size--;
            }

            System.out.println(lastPlayer + " " + a[head]);
        }

        sc.close();
    }
}