/**
 * Collection: ArrayDeque
 * Package: java.util
 * 
 * Description:
 * ArrayDeque is a resizable-array implementation of the Deque interface.
 * It is faster than Stack (which is synchronized) and LinkedList (which has node overhead).
 * USE THIS for Stack and Queue in Competitive Programming.
 * 
 * Performance:
 * - Push/Pop: O(1) amortized
 * - Null elements are NOT allowed.
 */

import java.io.*;
import java.util.*;

public class ArrayDequeDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // 1. Using as Stack (LIFO)
        ArrayDeque<Integer> stack = new ArrayDeque<>();
        stack.push(10);
        stack.push(20);
        stack.push(30);
        
        out.println("Stack Top: " + stack.peek()); // 30
        out.println("Pop: " + stack.pop()); // 30
        out.println("Stack: " + stack); // [20, 10]
        
        // 2. Using as Queue (FIFO)
        ArrayDeque<Integer> queue = new ArrayDeque<>();
        queue.offer(10);
        queue.offer(20);
        queue.offer(30);
        
        out.println("\nQueue Front: " + queue.peek()); // 10
        out.println("Poll: " + queue.poll()); // 10
        out.println("Queue: " + queue); // [20, 30]
        
        // 3. Using as Deque (Double Ended Queue)
        ArrayDeque<Integer> deque = new ArrayDeque<>();
        deque.addFirst(1);
        deque.addLast(2);
        deque.addFirst(0); // [0, 1, 2]
        
        out.println("\nDeque: " + deque);
        out.println("Remove First: " + deque.removeFirst()); // 0
        out.println("Remove Last: " + deque.removeLast()); // 2

        out.flush();
        out.close();
    }
}
