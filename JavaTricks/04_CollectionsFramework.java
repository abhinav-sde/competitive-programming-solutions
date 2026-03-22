/**
 * Topic: Collections Framework
 * 
 * Description:
 * Java provides a rich set of data structures in java.util.
 * - List: ArrayList (Vector equivalent), LinkedList
 * - Set: HashSet (Unordered), TreeSet (Sorted), LinkedHashSet (Insertion Order)
 * - Map: HashMap (Unordered), TreeMap (Sorted), LinkedHashMap (Insertion Order)
 * - Queue: ArrayDeque (Deque), PriorityQueue (Heap)
 */

import java.io.*;
import java.util.*;

public class CollectionsFramework {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // 1. ArrayList (Dynamic Array)
        ArrayList<Integer> list = new ArrayList<>();
        list.add(10);
        list.add(20);
        out.println("ArrayList: " + list);

        // 2. HashSet (Unique, Unordered, O(1))
        HashSet<String> set = new HashSet<>();
        set.add("Java");
        set.add("C++");
        set.add("Java"); // Duplicate ignored
        out.println("HashSet: " + set);

        // 3. TreeSet (Unique, Sorted, O(log N))
        TreeSet<Integer> sortedSet = new TreeSet<>();
        sortedSet.add(5);
        sortedSet.add(1);
        sortedSet.add(10);
        out.println("TreeSet: " + sortedSet); // [1, 5, 10]
        out.println("Higher(5): " + sortedSet.higher(5)); // 10 (Strictly greater)
        out.println("Ceiling(5): " + sortedSet.ceiling(5)); // 5 (Greater or equal)

        // 4. HashMap (Key-Value, Unordered, O(1))
        HashMap<String, Integer> map = new HashMap<>();
        map.put("Alice", 100);
        map.put("Bob", 200);
        out.println("HashMap get Alice: " + map.get("Alice"));
        
        // Default value if key missing
        out.println("Get Charlie: " + map.getOrDefault("Charlie", 0));

        // 5. PriorityQueue (Min Heap by default)
        PriorityQueue<Integer> pq = new PriorityQueue<>();
        pq.add(10);
        pq.add(5);
        pq.add(20);
        out.println("PQ Poll: " + pq.poll()); // 5

        // Max Heap
        PriorityQueue<Integer> maxPq = new PriorityQueue<>(Collections.reverseOrder());
        maxPq.add(10);
        maxPq.add(5);
        out.println("Max PQ Poll: " + maxPq.poll()); // 10

        out.flush();
        out.close();
    }
}
