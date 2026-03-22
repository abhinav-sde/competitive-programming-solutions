/**
 * Collection: TreeMap
 * Package: java.util
 * 
 * Description:
 * TreeMap is a Red-Black tree based NavigableMap implementation.
 * It is sorted according to the natural ordering of its keys, or by a Comparator.
 * 
 * Performance:
 * - Put/Get/ContainsKey: O(log N)
 */

import java.io.*;
import java.util.*;

public class TreeMapDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        TreeMap<Integer, String> map = new TreeMap<>();
        
        map.put(10, "Ten");
        map.put(5, "Five");
        map.put(20, "Twenty");
        
        out.println("TreeMap: " + map); // {5=Five, 10=Ten, 20=Twenty}
        
        // NavigableMap methods
        out.println("First Key: " + map.firstKey()); // 5
        out.println("Last Key: " + map.lastKey()); // 20
        out.println("Lower Key(10): " + map.lowerKey(10)); // 5
        
        // SubMap
        out.println("SubMap (5 to 20): " + map.subMap(5, 20)); // {5=Five, 10=Ten} (20 excluded)
        
        out.flush();
        out.close();
    }
}
