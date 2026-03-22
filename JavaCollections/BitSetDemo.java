/**
 * Utility: BitSet
 * Package: java.util
 * 
 * Description:
 * This class implements a vector of bits that grows as needed.
 * Each component of the bit set has a boolean value.
 * It is more space-efficient than boolean[].
 */

import java.io.*;
import java.util.*;

public class BitSetDemo {
    public static void main(String[] args) {
        PrintWriter out = new PrintWriter(System.out);

        BitSet bs1 = new BitSet();
        BitSet bs2 = new BitSet();
        
        // Setting bits
        bs1.set(0);
        bs1.set(2);
        bs1.set(4); // {0, 2, 4}
        
        bs2.set(2);
        bs2.set(4);
        bs2.set(6); // {2, 4, 6}
        
        out.println("bs1: " + bs1);
        out.println("bs2: " + bs2);
        
        // Operations
        // AND
        BitSet temp = (BitSet) bs1.clone();
        temp.and(bs2);
        out.println("AND: " + temp); // {2, 4}
        
        // OR
        temp = (BitSet) bs1.clone();
        temp.or(bs2);
        out.println("OR: " + temp); // {0, 2, 4, 6}
        
        // XOR
        temp = (BitSet) bs1.clone();
        temp.xor(bs2);
        out.println("XOR: " + temp); // {0, 6}
        
        // Cardinality (Population Count)
        out.println("Cardinality of bs1: " + bs1.cardinality()); // 3
        
        // Flip
        bs1.flip(0);
        out.println("bs1 after flip(0): " + bs1); // {2, 4}

        out.flush();
        out.close();
    }
}
