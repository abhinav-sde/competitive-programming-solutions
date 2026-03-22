/**
 * Topic: Sorting and Comparators
 * 
 * Description:
 * - Arrays.sort(): Uses Dual-Pivot Quicksort for primitives (O(N^2) worst case) and Timsort for Objects.
 *   WARNING: Arrays.sort() on primitive int[] can be hacked to O(N^2) in Codeforces.
 *   TRICK: Use Integer[] or shuffle the array before sorting if using int[].
 * - Collections.sort(): Uses Timsort (Merge Sort variant), stable and O(N log N).
 * - Comparators: Custom sorting logic.
 */

import java.io.*;
import java.util.*;

public class SortingAndComparators {
    static class Person {
        String name;
        int age;
        int score;

        Person(String name, int age, int score) {
            this.name = name;
            this.age = age;
            this.score = score;
        }
        
        @Override
        public String toString() {
            return name + " (" + age + ", " + score + ")";
        }
    }

    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // 1. Sorting Primitives (Be careful!)
        int[] arr = {5, 2, 9, 1, 5};
        // Ideally shuffle before sorting to avoid anti-quicksort tests
        // shuffle(arr); 
        Arrays.sort(arr);
        out.println("Sorted int[]: " + Arrays.toString(arr));

        // 2. Sorting Objects (ArrayList)
        ArrayList<Person> people = new ArrayList<>();
        people.add(new Person("Alice", 25, 90));
        people.add(new Person("Bob", 20, 85));
        people.add(new Person("Charlie", 22, 90));

        // Custom Comparator using Lambda
        // Sort by Score Descending, then Age Ascending
        Collections.sort(people, (p1, p2) -> {
            if (p1.score != p2.score) {
                return p2.score - p1.score; // Descending score
            }
            return p1.age - p2.age; // Ascending age
        });

        out.println("Sorted People: " + people);
        // Expected: Alice (90, 25), Charlie (90, 22) -> Wait, Charlie is younger.
        // Correct logic: p2.score - p1.score (90-90=0). p1.age - p2.age (25-22=3).
        // So p1 > p2. p2 comes first.
        // Result: Charlie, Alice, Bob.

        out.flush();
        out.close();
    }
}
