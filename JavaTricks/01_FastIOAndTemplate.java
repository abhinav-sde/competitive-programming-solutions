/**
 * Topic: Fast I/O and Template in Java
 * 
 * Description:
 * Scanner is slow in Java. For competitive programming, use BufferedReader and StringTokenizer.
 * Also, use PrintWriter for output.
 * 
 * This file contains a standard template that you can use in contests.
 */

import java.io.*;
import java.util.*;

public class FastIOAndTemplate {
    
    // Fast Reader Class
    static class FastReader {
        BufferedReader br;
        StringTokenizer st;

        public FastReader() {
            br = new BufferedReader(new InputStreamReader(System.in));
        }

        String next() {
            while (st == null || !st.hasMoreElements()) {
                try {
                    st = new StringTokenizer(br.readLine());
                } catch (IOException e) {
                    e.printStackTrace();
                }
            }
            return st.nextToken();
        }

        int nextInt() {
            return Integer.parseInt(next());
        }

        long nextLong() {
            return Long.parseLong(next());
        }

        double nextDouble() {
            return Double.parseDouble(next());
        }

        String nextLine() {
            String str = "";
            try {
                str = br.readLine();
            } catch (IOException e) {
                e.printStackTrace();
            }
            return str;
        }
    }

    public static void main(String[] args) {
        FastReader sc = new FastReader();
        PrintWriter out = new PrintWriter(System.out);

        // Example Usage
        // Input:
        // 5
        // 1 2 3 4 5
        
        // Uncomment to test with input
        /*
        int n = sc.nextInt();
        int[] arr = new int[n];
        for (int i = 0; i < n; i++) {
            arr[i] = sc.nextInt();
        }

        long sum = 0;
        for (int x : arr) sum += x;

        out.println("Sum: " + sum);
        */
        
        out.println("Fast I/O Template Ready!");
        
        // Flush output buffer at the end
        out.flush();
        out.close();
    }
}
