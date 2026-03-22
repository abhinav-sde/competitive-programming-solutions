/**
 * Collection: LinkedHashMap
 * Package: java.util
 * 
 * Description:
 * LinkedHashMap is a Hash table and linked list implementation of the Map interface.
 * It maintains insertion order.
 * 
 * Performance:
 * - Put/Get: O(1) average
 * - Useful for implementing LRU Caches (using accessOrder constructor).
 */

import java.io.*;
import java.util.*;

public class LinkedHashMapDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        LinkedHashMap<String, Integer> map = new LinkedHashMap<>();
        
        map.put("One", 1);
        map.put("Two", 2);
        map.put("Three", 3);
        
        out.println("LinkedHashMap: " + map); // {One=1, Two=2, Three=3}
        
        out.flush();
        out.close();
    }
}
