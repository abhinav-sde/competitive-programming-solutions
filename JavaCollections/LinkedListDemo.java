/**
 * Collection: LinkedList
 * Package: java.util
 * 
 * Description:
 * LinkedList is a doubly-linked list implementation of the List and Deque interfaces.
 * It is equivalent to std::list in C++.
 * 
 * Performance:
 * - Access (get): O(N)
 * - Add/Remove (beginning/end): O(1)
 * - Add/Remove (middle): O(1) if iterator is used, O(N) if index is used
 */

import java.io.*;
import java.util.*;

public class LinkedListDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        LinkedList<String> list = new LinkedList<>();
        
        // Adding elements
        list.add("Alice");
        list.addFirst("Bob"); // O(1)
        list.addLast("Charlie"); // O(1)
        
        out.println("LinkedList: " + list); // [Bob, Alice, Charlie]
        
        // Access (Slow for large lists)
        out.println("First: " + list.getFirst());
        out.println("Last: " + list.getLast());
        
        // Remove
        list.removeFirst();
        list.removeLast();
        
        out.println("After removal: " + list); // [Alice]
        
        // Using as Queue
        list.offer("David");
        out.println("Poll: " + list.poll()); // Alice
        
        // Using as Stack
        list.push("Eve");
        out.println("Pop: " + list.pop()); // Eve
        
        out.flush();
        out.close();
    }
}
