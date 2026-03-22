/**
 * Collection: HashSet
 * Package: java.util
 * 
 * Description:
 * HashSet is a collection that contains no duplicate elements.
 * It uses a HashMap internally.
 * Order is NOT guaranteed.
 * 
 * Performance:
 * - Add/Remove/Contains: O(1) average
 */

import java.io.*;
import java.util.*;

public class HashSetDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        HashSet<Integer> set = new HashSet<>();
        
        set.add(10);
        set.add(20);
        set.add(10); // Duplicate ignored
        set.add(5);
        
        out.println("HashSet: " + set); // Order unpredictable, e.g., [20, 5, 10]
        
        if (set.contains(20)) {
            out.println("Set contains 20");
        }
        
        set.remove(5);
        out.println("Size: " + set.size());

        out.flush();
        out.close();
    }
}
