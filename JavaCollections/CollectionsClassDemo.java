/**
 * Utility: Collections Class
 * Package: java.util
 * 
 * Description:
 * This class consists exclusively of static methods that operate on or return collections.
 * It contains polymorphic algorithms that operate on collections, "wrappers", which return
 * a new collection backed by a specified collection, and a few other odds and ends.
 */

import java.io.*;
import java.util.*;

public class CollectionsClassDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        ArrayList<Integer> list = new ArrayList<>();
        list.add(10);
        list.add(5);
        list.add(20);
        list.add(5);
        
        // 1. Sorting
        Collections.sort(list);
        out.println("Sorted: " + list); // [5, 5, 10, 20]
        
        // 2. Binary Search (List must be sorted)
        int index = Collections.binarySearch(list, 10);
        out.println("Index of 10: " + index);
        
        // 3. Reverse
        Collections.reverse(list);
        out.println("Reversed: " + list);
        
        // 4. Shuffle (Randomize)
        Collections.shuffle(list);
        out.println("Shuffled: " + list);
        
        // 5. Min/Max
        out.println("Min: " + Collections.min(list));
        out.println("Max: " + Collections.max(list));
        
        // 6. Frequency
        out.println("Frequency of 5: " + Collections.frequency(list, 5));
        
        // 7. Swap
        Collections.swap(list, 0, 1);
        out.println("Swapped 0 and 1: " + list);

        out.flush();
        out.close();
    }
}
