/**
 * Topic: Math and Bit Manipulation
 * 
 * Description:
 * Java's Integer and Long classes provide useful bit manipulation methods similar to GCC builtins.
 * The Math class provides standard math functions.
 */

import java.io.*;
import java.util.*;

public class MathAndBitManipulation {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        // 1. Bit Manipulation (Integer/Long wrappers)
        int x = 10; // 1010
        
        // Population Count (Number of set bits)
        out.println("Bit count of 10: " + Integer.bitCount(x)); // 2
        
        // Number of leading zeros
        out.println("Leading zeros of 16: " + Integer.numberOfLeadingZeros(16)); // 27
        
        // Number of trailing zeros
        out.println("Trailing zeros of 16: " + Integer.numberOfTrailingZeros(16)); // 4
        
        // Lowest One Bit (x & -x)
        out.println("Lowest one bit of 12: " + Integer.lowestOneBit(12)); // 4
        
        // Highest One Bit
        out.println("Highest one bit of 10: " + Integer.highestOneBit(10)); // 8

        // 2. Math Class
        out.println("\nMath Functions:");
        out.println("Abs(-5): " + Math.abs(-5));
        out.println("Max(10, 20): " + Math.max(10, 20));
        out.println("Sqrt(25): " + Math.sqrt(25));
        out.println("Pow(2, 3): " + Math.pow(2, 3)); // Returns double
        
        // Exact Arithmetic (Throws exception on overflow)
        try {
            int result = Math.addExact(Integer.MAX_VALUE, 1);
        } catch (ArithmeticException e) {
            out.println("Overflow detected!");
        }

        out.flush();
        out.close();
    }
}
