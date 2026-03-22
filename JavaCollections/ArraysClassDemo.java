/**
 * Utility: Arrays Class
 * Package: java.util
 * 
 * Description:
 * This class contains various methods for manipulating arrays (such as sorting and searching).
 */

import java.io.*;
import java.util.*;

public class ArraysClassDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        int[] arr = {5, 2, 9, 1, 5};
        
        // 1. Sorting
        Arrays.sort(arr);
        out.println("Sorted: " + Arrays.toString(arr)); // [1, 2, 5, 5, 9]
        
        // 2. Binary Search
        int index = Arrays.binarySearch(arr, 9);
        out.println("Index of 9: " + index);
        
        // 3. Fill
        int[] filled = new int[5];
        Arrays.fill(filled, 10);
        out.println("Filled: " + Arrays.toString(filled));
        
        // 4. Copy
        int[] copy = Arrays.copyOf(arr, 3); // First 3 elements
        out.println("Copy: " + Arrays.toString(copy));
        
        // 5. Equals
        int[] arr2 = {1, 2, 5, 5, 9};
        out.println("Equals: " + Arrays.equals(arr, arr2)); // true
        
        // 6. Deep ToString (for 2D arrays)
        int[][] matrix = {{1, 2}, {3, 4}};
        out.println("Matrix: " + Arrays.deepToString(matrix));

        out.flush();
        out.close();
    }
}
