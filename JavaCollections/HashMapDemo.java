/**
 * Collection: HashMap
 * Package: java.util
 * 
 * Description:
 * HashMap is a hash table based implementation of the Map interface.
 * It stores key-value pairs. Keys must be unique.
 * Order is NOT guaranteed.
 * 
 * Performance:
 * - Put/Get/ContainsKey: O(1) average
 */

import java.io.*;
import java.util.*;

public class HashMapDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        HashMap<String, Integer> map = new HashMap<>();
        
        map.put("Alice", 90);
        map.put("Bob", 85);
        map.put("Charlie", 95);
        
        out.println("Map: " + map);
        
        // Access
        out.println("Alice's score: " + map.get("Alice"));
        
        // Check Key
        if (map.containsKey("Bob")) {
            out.println("Bob is present");
        }
        
        // Iteration
        for (Map.Entry<String, Integer> entry : map.entrySet()) {
            out.println(entry.getKey() + ": " + entry.getValue());
        }
        
        // Default Value
        out.println("David's score: " + map.getOrDefault("David", 0));
        
        out.flush();
        out.close();
    }
}
