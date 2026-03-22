/**
 * Topic: Streams and Lambdas (Java 8+)
 * 
 * Description:
 * Streams allow functional-style operations on streams of elements, such as map-reduce transformations on collections.
 * While not always faster (sometimes slower due to overhead), they write very concise code.
 */

import java.io.*;
import java.util.*;
import java.util.stream.Collectors;
import java.util.stream.IntStream;

public class StreamsAndLambdas {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        List<Integer> numbers = Arrays.asList(1, 2, 3, 4, 5, 6, 7, 8, 9, 10);

        // 1. Filter and Collect
        // Get even numbers
        List<Integer> evens = numbers.stream()
                                     .filter(n -> n % 2 == 0)
                                     .collect(Collectors.toList());
        out.println("Evens: " + evens);

        // 2. Map
        // Square each number
        List<Integer> squares = numbers.stream()
                                       .map(n -> n * n)
                                       .collect(Collectors.toList());
        out.println("Squares: " + squares);

        // 3. Reduce
        // Sum of all numbers
        int sum = numbers.stream()
                         .reduce(0, (a, b) -> a + b);
        out.println("Sum: " + sum);

        // 4. IntStream (Primitive streams are more efficient)
        int sumRange = IntStream.range(1, 11).sum(); // Sum 1 to 10
        out.println("Sum 1..10: " + sumRange);
        
        // 5. Sorting with Streams
        List<Integer> sorted = numbers.stream()
                                      .sorted((a, b) -> b - a) // Descending
                                      .collect(Collectors.toList());
        out.println("Sorted Desc: " + sorted);

        out.flush();
        out.close();
    }
}
