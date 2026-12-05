import java.util.*;
import java.lang.*;
import java.io.*;


class Post {

    int f;       
    int p;       
    String s;    

   
    Post(int f, int p, String s) {

        this.f = f;
        this.p = p;
        this.s = s;
    }
}

class Codechef {

    public static void main(String[] args) throws java.lang.Exception {

        
        Scanner sc = new Scanner(System.in);

       
        int n = sc.nextInt();
        int m = sc.nextInt();

       
        HashSet<Integer> special = new HashSet<>();

        for (int i = 0; i < n; i++) {

            special.add(sc.nextInt());
        }

      
        ArrayList<Post> posts = new ArrayList<>();

       
        for (int i = 0; i < m; i++) {

            int f = sc.nextInt();
            int p = sc.nextInt();
            String s = sc.next();

            
            posts.add(new Post(f, p, s));
        }

     
        posts.sort((a, b) -> {

           
            boolean aSpecial = special.contains(a.f);
            boolean bSpecial = special.contains(b.f);

           
            if (aSpecial != bSpecial) {

                return aSpecial ? -1 : 1;
            }

         
            return Integer.compare(b.p, a.p);
        });

       
        for (Post post : posts) {

            System.out.println(post.s);
        }

        sc.close();
    }
}