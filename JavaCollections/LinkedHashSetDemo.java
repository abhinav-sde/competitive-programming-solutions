/**
 * Collection: LinkedHashSet
 * Package: java.util
 * 
 * Description:
 * LinkedHashSet is a hash table and linked list implementation of the Set interface.
 * It maintains insertion order.
 * 
 * Performance:
 * - Add/Remove/Contains: O(1) average
 * - Iteration is faster than HashSet.
 */

import java.io.*;
import java.util.*;

public class LinkedHashSetDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        LinkedHashSet<String> set = new LinkedHashSet<>();
        
        set.add("One");
        set.add("Two");
        set.add("Three");
        set.add("Two"); // Duplicate ignored, order unchanged
        
        out.println("LinkedHashSet: " + set); // [One, Two, Three]
        
        out.flush();
        out.close();
    }
}
