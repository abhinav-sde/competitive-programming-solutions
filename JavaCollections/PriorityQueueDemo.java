/**
 * Collection: PriorityQueue
 * Package: java.util
 * 
 * Description:
 * PriorityQueue is an unbounded priority queue based on a priority heap.
 * Default: Min Heap (Smallest element at head).
 * 
 * Performance:
 * - Offer/Poll: O(log N)
 * - Peek: O(1)
 * - Remove(Object): O(N)
 * - Contains: O(N)
 */

import java.io.*;
import java.util.*;

public class PriorityQueueDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // 1. Min Heap (Default)
        PriorityQueue<Integer> minPq = new PriorityQueue<>();
        minPq.add(10);
        minPq.add(5);
        minPq.add(20);
        
        out.println("Min Heap Peek: " + minPq.peek()); // 5
        
        out.print("Min Heap Poll: ");
        while (!minPq.isEmpty()) {
            out.print(minPq.poll() + " ");
        }
        out.println(); // 5 10 20
        
        // 2. Max Heap (Using Comparator)
        PriorityQueue<Integer> maxPq = new PriorityQueue<>(Collections.reverseOrder());
        maxPq.add(10);
        maxPq.add(5);
        maxPq.add(20);
        
        out.println("Max Heap Peek: " + maxPq.peek()); // 20
        
        out.print("Max Heap Poll: ");
        while (!maxPq.isEmpty()) {
            out.print(maxPq.poll() + " ");
        }
        out.println(); // 20 10 5
        
        // 3. Custom Object
        PriorityQueue<String> customPq = new PriorityQueue<>((s1, s2) -> s1.length() - s2.length());
        customPq.add("Apple");
        customPq.add("Fig");
        customPq.add("Banana");
        
        out.println("Shortest String: " + customPq.peek()); // Fig

        out.flush();
        out.close();
    }
}
