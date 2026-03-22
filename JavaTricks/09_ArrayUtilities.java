
/**
 * Topic: Array Utilities
 * 
 * Description:
 * Essential array manipulation tricks and utilities for Java competitive programming.
 * Includes initialization, copying, sorting, conversions, and common patterns.
 */

import java.util.*;

public class ArrayUtilities {

    public static void main(String[] args) {
        System.out.println("=== Array Utilities for CP ===\n");

        // 1. Array Initialization Tricks
        System.out.println("1. Array Initialization:");

        // 1D array
        int[] arr1 = new int[5]; // All zeros
        int[] arr2 = { 1, 2, 3, 4, 5 };

        // Fill with specific value
        int[] arr3 = new int[5];
        Arrays.fill(arr3, -1);
        System.out.println("   Filled with -1: " + Arrays.toString(arr3));

        // 2D array
        int[][] matrix = new int[3][4];

        // Fill 2D array with specific value
        for (int[] row : matrix) {
            Arrays.fill(row, 1);
        }
        System.out.println("   2D array filled with 1:");
        printMatrix(matrix);
        System.out.println();

        // 2. Array Copying
        System.out.println("2. Array Copying:");
        int[] original = { 1, 2, 3, 4, 5 };

        // Method 1: Arrays.copyOf
        int[] copy1 = Arrays.copyOf(original, original.length);
        System.out.println("   copyOf: " + Arrays.toString(copy1));

        // Method 2: clone()
        int[] copy2 = original.clone();
        System.out.println("   clone: " + Arrays.toString(copy2));

        // Method 3: copyOfRange (partial copy)
        int[] copy3 = Arrays.copyOfRange(original, 1, 4); // [2, 3, 4]
        System.out.println("   copyOfRange(1, 4): " + Arrays.toString(copy3));
        System.out.println();

        // 3. Sorting Arrays
        System.out.println("3. Sorting:");
        int[] nums = { 5, 2, 8, 1, 9 };

        // Ascending
        Arrays.sort(nums);
        System.out.println("   Ascending: " + Arrays.toString(nums));

        // Descending (using Integer wrapper)
        Integer[] numsObj = { 5, 2, 8, 1, 9 };
        Arrays.sort(numsObj, Collections.reverseOrder());
        System.out.println("   Descending: " + Arrays.toString(numsObj));

        // Custom comparator (sort by absolute value)
        Integer[] mixed = { -5, 2, -10, 3, -1, 8 };
        Arrays.sort(mixed, (a, b) -> Math.abs(a) - Math.abs(b));
        System.out.println("   By absolute value: " + Arrays.toString(mixed));
        System.out.println();

        // 4. Sorting 2D Arrays
        System.out.println("4. Sorting 2D Arrays:");
        int[][] pairs = { { 3, 4 }, { 1, 2 }, { 5, 1 }, { 2, 3 } };

        // Sort by first element
        Arrays.sort(pairs, (a, b) -> a[0] - b[0]);
        System.out.println("   Sorted by first element:");
        for (int[] p : pairs) {
            System.out.println("   " + Arrays.toString(p));
        }

        // Sort by second element
        Arrays.sort(pairs, (a, b) -> a[1] - b[1]);
        System.out.println("   Sorted by second element:");
        for (int[] p : pairs) {
            System.out.println("   " + Arrays.toString(p));
        }
        System.out.println();

        // 5. Array to ArrayList Conversion
        System.out.println("5. Array ↔ ArrayList Conversion:");

        // Array to ArrayList
        Integer[] arrInt = { 1, 2, 3, 4, 5 };
        ArrayList<Integer> list = new ArrayList<>(Arrays.asList(arrInt));
        System.out.println("   Array to List: " + list);

        // ArrayList to Array
        Integer[] backToArr = list.toArray(new Integer[0]);
        System.out.println("   List to Array: " + Arrays.toString(backToArr));

        // For primitive arrays (requires manual conversion)
        int[] primitiveArr = { 1, 2, 3, 4, 5 };
        ArrayList<Integer> listFromPrimitive = new ArrayList<>();
        for (int x : primitiveArr) {
            listFromPrimitive.add(x);
        }
        System.out.println("   Primitive array to List: " + listFromPrimitive);
        System.out.println();

        // 6. Binary Search
        System.out.println("6. Binary Search:");
        int[] sorted = { 1, 3, 5, 7, 9, 11, 13 };
        int index = Arrays.binarySearch(sorted, 7);
        System.out.println("   binarySearch(7) = " + index);

        int notFound = Arrays.binarySearch(sorted, 6);
        System.out.println("   binarySearch(6) = " + notFound + " (insertion point: " + (-(notFound + 1)) + ")");
        System.out.println();

        // 7. Array Comparison
        System.out.println("7. Array Comparison:");
        int[] a1 = { 1, 2, 3 };
        int[] a2 = { 1, 2, 3 };
        int[] a3 = { 1, 2, 4 };

        System.out.println("   Arrays.equals(a1, a2) = " + Arrays.equals(a1, a2));
        System.out.println("   Arrays.equals(a1, a3) = " + Arrays.equals(a1, a3));
        System.out.println();

        // 8. Common Array Patterns
        System.out.println("8. Common Patterns:");

        // Prefix sum
        int[] values = { 1, 2, 3, 4, 5 };
        int[] prefix = new int[values.length + 1];
        for (int i = 0; i < values.length; i++) {
            prefix[i + 1] = prefix[i] + values[i];
        }
        System.out.println("   Original: " + Arrays.toString(values));
        System.out.println("   Prefix Sum: " + Arrays.toString(prefix));

        // Difference array
        int[] diff = new int[values.length];
        diff[0] = values[0];
        for (int i = 1; i < values.length; i++) {
            diff[i] = values[i] - values[i - 1];
        }
        System.out.println("   Difference: " + Arrays.toString(diff));
        System.out.println();

        // 9. Finding Min/Max
        System.out.println("9. Min/Max:");
        int[] data = { 3, 7, 1, 9, 2, 5 };
        int min = Arrays.stream(data).min().getAsInt();
        int max = Arrays.stream(data).max().getAsInt();
        System.out.println("   Array: " + Arrays.toString(data));
        System.out.println("   Min: " + min + ", Max: " + max);

        // Manual way (faster for CP)
        int minManual = Integer.MAX_VALUE;
        int maxManual = Integer.MIN_VALUE;
        for (int x : data) {
            minManual = Math.min(minManual, x);
            maxManual = Math.max(maxManual, x);
        }
        System.out.println("   (Manual) Min: " + minManual + ", Max: " + maxManual);
        System.out.println();

        // 10. Rotate Array
        System.out.println("10. Rotate Array:");
        int[] rotate = { 1, 2, 3, 4, 5 };
        System.out.println("   Before: " + Arrays.toString(rotate));
        rotateRight(rotate, 2);
        System.out.println("   After rotate right by 2: " + Arrays.toString(rotate));
        System.out.println();

        // 11. Reverse Array
        System.out.println("11. Reverse Array:");
        int[] rev = { 1, 2, 3, 4, 5 };
        System.out.println("   Before: " + Arrays.toString(rev));
        reverse(rev);
        System.out.println("   After reverse: " + Arrays.toString(rev));
        System.out.println();

        // 12. Frequency Map
        System.out.println("12. Frequency Map:");
        int[] freq = { 1, 2, 2, 3, 3, 3, 4 };
        Map<Integer, Integer> freqMap = new HashMap<>();
        for (int x : freq) {
            freqMap.put(x, freqMap.getOrDefault(x, 0) + 1);
        }
        System.out.println("   Array: " + Arrays.toString(freq));
        System.out.println("   Frequency: " + freqMap);
    }

    // Helper: Print 2D matrix
    private static void printMatrix(int[][] matrix) {
        for (int[] row : matrix) {
            System.out.println("   " + Arrays.toString(row));
        }
    }

    // Helper: Rotate array right by k positions
    private static void rotateRight(int[] arr, int k) {
        int n = arr.length;
        k %= n;
        reverse(arr, 0, n - 1);
        reverse(arr, 0, k - 1);
        reverse(arr, k, n - 1);
    }

    // Helper: Reverse entire array
    private static void reverse(int[] arr) {
        reverse(arr, 0, arr.length - 1);
    }

    // Helper: Reverse array from index i to j
    private static void reverse(int[] arr, int i, int j) {
        while (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            i++;
            j--;
        }
    }
}
