/**
 * Topic: BigInteger and BigDecimal
 * 
 * Description:
 * Java has built-in support for arbitrary-precision integers (BigInteger) 
 * and arbitrary-precision decimal numbers (BigDecimal).
 * This is extremely useful for problems involving very large numbers where long long (64-bit) is not enough.
 */

import java.io.*;
import java.util.*;
import java.math.BigInteger;
import java.math.BigDecimal;

public class BigIntegerBigDecimal {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        PrintWriter out = new PrintWriter(System.out);

        // --- BigInteger ---
        BigInteger a = new BigInteger("12345678901234567890");
        BigInteger b = new BigInteger("98765432109876543210");

        // Operations
        BigInteger sum = a.add(b);
        BigInteger diff = a.subtract(b);
        BigInteger prod = a.multiply(b);
        BigInteger div = b.divide(a); // Integer division
        BigInteger mod = b.mod(a);
        
        out.println("BigInteger Operations:");
        out.println("Sum: " + sum);
        out.println("Product: " + prod);
        
        // GCD
        out.println("GCD: " + a.gcd(b));
        
        // Power
        out.println("Power (a^2): " + a.pow(2));
        
        // Modular Arithmetic (a * b) % m
        BigInteger m = new BigInteger("1000000007");
        out.println("Mod: " + a.multiply(b).mod(m));

        // --- BigDecimal ---
        // Use String constructor to avoid precision loss!
        BigDecimal x = new BigDecimal("0.1");
        BigDecimal y = new BigDecimal("0.2");
        
        out.println("\nBigDecimal Operations:");
        out.println("0.1 + 0.2 = " + x.add(y)); // 0.3 (Exact)
        
        // Comparison
        // Don't use equals() for value comparison (it checks scale too), use compareTo()
        if (x.compareTo(BigDecimal.ZERO) > 0) {
            out.println("x is positive");
        }

        out.flush();
        out.close();
    }
}
