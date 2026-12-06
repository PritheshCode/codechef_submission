import java.util.Arrays;
import java.util.Scanner;
import java.util.*;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int T = sc.nextInt();
        
        while (T-- > 0) {
            long n = sc.nextLong();
            long m = sc.nextLong();
            Long[] p = new Long[(int) n];
            
            for (int i = 0; i < n; i++) {
                p[i] = sc.nextLong();
            }
            Arrays.sort(p,Collections.reverseOrder());
            long sum=0;
            int count=0;
            for(int i=0;i<n;i++)
            {
                sum+=p[i];
                count++;
                if(sum>=m)
                {
                    break;
                }
                
                
            }
            if(sum>=m)
            {
                System.out.println(count);
                
            }
            else
            {
                System.out.println(-1);
            }
            
            
            
        }
    }
}
