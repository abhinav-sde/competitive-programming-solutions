/**
 * Topic: Strings (StringBuilder vs String)
 * 
 * Description:
 * In Java, Strings are immutable. Concatenating strings in a loop using '+' creates
 * a new String object in every iteration, leading to O(N^2) complexity.
 * 
 * ALWAYS use StringBuilder for string manipulations in loops.
 */

import java.io.*;
import java.util.*;

public class Strings {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // Bad Practice (O(N^2))
        // String s = "";
        // for (int i = 0; i < 10000; i++) s += "a"; 

        // Good Practice (O(N))
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < 10; i++) {
            sb.append("a");
        }
        out.println("StringBuilder result: " + sb.toString());

        // Reversing a string
        sb.reverse();
        out.println("Reversed: " + sb.toString());

        // String Methods
        String str = "Hello World";
        out.println("Substring(0, 5): " + str.substring(0, 5)); // Hello
        out.println("CharAt(1): " + str.charAt(1)); // e
        
        // Splitting
        String[] parts = str.split(" ");
        out.println("Split: " + Arrays.toString(parts));

        out.flush();
        out.close();
    }
}
