/**
 * Collection: ArrayList
 * Package: java.util
 * 
 * Description:
 * ArrayList is a resizable-array implementation of the List interface.
 * It is equivalent to std::vector in C++.
 * 
 * Performance:
 * - Access (get): O(1)
 * - Add (at end): O(1) amortized
 * - Add/Remove (middle): O(N)
 * - Contains: O(N)
 */

import java.io.*;
import java.util.*;

public class ArrayListDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // Initialization
        ArrayList<Integer> list = new ArrayList<>();
        
        // Adding elements
        list.add(10);
        list.add(20);
        list.add(30);
        list.add(1, 15); // Insert at index 1: [10, 15, 20, 30]
        
        out.println("List: " + list);
        
        // Access
        out.println("Element at index 2: " + list.get(2)); // 20
        
        // Update
        list.set(0, 5); // [5, 15, 20, 30]
        
        // Remove
        list.remove(Integer.valueOf(20)); // Remove object 20
        list.remove(0); // Remove element at index 0
        
        out.println("After removal: " + list); // [15, 30]
        
        // Size
        out.println("Size: " + list.size());
        
        // Sorting
        Collections.sort(list);
        out.println("Sorted: " + list);
        
        // Conversion to Array
        Integer[] arr = list.toArray(new Integer[0]);
        
        out.flush();
        out.close();
    }
}
