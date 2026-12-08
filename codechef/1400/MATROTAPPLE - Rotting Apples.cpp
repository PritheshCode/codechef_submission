import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {

    int solve(int[][] mat, int n, int m) {

        Queue<int[]> q = new LinkedList<>();
        int fresh = 0;

       
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (mat[i][j] == 2) {
                    q.add(new int[]{i, j});
                }

                if (mat[i][j] == 1) {
                    fresh++;
                }
            }
        }

        int minutes = 0;

        int[] row = {-1, 1, 0, 0};
        int[] col = {0, 0, -1, 1};

        while (!q.isEmpty() && fresh > 0) {

            int size = q.size();
            boolean changed = false;

            for (int k = 0; k < size; k++) {

                int[] current = q.poll();

                int r = current[0];
                int c = current[1];

                for (int d = 0; d < 4; d++) {

                    int nr = r + row[d];
                    int nc = c + col[d];

                    if (nr >= 0 && nr < n &&
                        nc >= 0 && nc < m &&
                        mat[nr][nc] == 1) {

                        mat[nr][nc] = 2;
                        fresh--;

                        q.add(new int[]{nr, nc});

                        changed = true;
                    }
                }
            }

            if (changed) {
                minutes++;
            }
        }

        if (fresh > 0) {
            return -1;
        }

        return minutes;
    }

    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int n = sc.nextInt();
        int m = sc.nextInt();

        int[][] mat = new int[n][m];

        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                mat[i][j] = sc.nextInt();

        Codechef obj = new Codechef();

        int ans = obj.solve(mat, n, m);

        System.out.println(ans);
    }
}