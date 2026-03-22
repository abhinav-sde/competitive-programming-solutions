/**
 * Collection: TreeSet
 * Package: java.util
 * 
 * Description:
 * TreeSet is a NavigableSet based on a TreeMap (Red-Black Tree).
 * Elements are ordered using their natural ordering or a Comparator.
 * 
 * Performance:
 * - Add/Remove/Contains: O(log N)
 * - First/Last/Lower/Higher: O(log N)
 */

import java.io.*;
import java.util.*;

public class TreeSetDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        TreeSet<Integer> set = new TreeSet<>();
        
        set.add(10);
        set.add(20);
        set.add(5);
        set.add(15);
        
        out.println("TreeSet: " + set); // [5, 10, 15, 20]
        
        // NavigableSet methods
        out.println("First: " + set.first()); // 5
        out.println("Last: " + set.last()); // 20
        out.println("Lower(15): " + set.lower(15)); // 10 (Strictly less)
        out.println("Floor(15): " + set.floor(15)); // 15 (Less or equal)
        out.println("Higher(15): " + set.higher(15)); // 20 (Strictly greater)
        out.println("Ceiling(15): " + set.ceiling(15)); // 15 (Greater or equal)
        
        out.flush();
        out.close();
    }
}
