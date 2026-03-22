
/**
 * Topic: Number Theory Utilities
 * 
 * Description:
 * Essential number theory helper methods for competitive programming in Java.
 * Includes modular arithmetic, GCD, LCM, prime checking, and combinatorics.
 */

import java.util.*;

class NumberTheoryUtils {

    private static final long MOD = 1_000_000_007;

    // 1. Modular Exponentiation: (a^b) % mod
    // Time: O(log b)
    public static long power(long a, long b, long mod) {
        long result = 1;
        a %= mod;
        while (b > 0) {
            if ((b & 1) == 1) {
                result = (result * a) % mod;
            }
            a = (a * a) % mod;
            b >>= 1;
        }
        return result;
    }

    // Overload with default MOD
    public static long power(long a, long b) {
        return power(a, b, MOD);
    }

    // 2. Modular Multiplicative Inverse (using Fermat's Little Theorem)
    // Only works when mod is prime
    // Time: O(log mod)
    public static long modInverse(long a, long mod) {
        return power(a, mod - 2, mod);
    }

    public static long modInverse(long a) {
        return modInverse(a, MOD);
    }

    // 3. GCD (Greatest Common Divisor) - Euclidean Algorithm
    public static long gcd(long a, long b) {
        while (b != 0) {
            long temp = b;
            b = a % b;
            a = temp;
        }
        return a;
    }

    // 4. LCM (Least Common Multiple)
    public static long lcm(long a, long b) {
        return (a / gcd(a, b)) * b;
    }

    // 5. Check if number is prime
    // Time: O(sqrt(n))
    public static boolean isPrime(long n) {
        if (n <= 1)
            return false;
        if (n <= 3)
            return true;
        if (n % 2 == 0 || n % 3 == 0)
            return false;

        for (long i = 5; i * i <= n; i += 6) {
            if (n % i == 0 || n % (i + 2) == 0) {
                return false;
            }
        }
        return true;
    }

    // 6. Factorial with memoization
    private static long[] factorial;
    private static long[] invFactorial;

    public static void precomputeFactorials(int n, long mod) {
        factorial = new long[n + 1];
        invFactorial = new long[n + 1];

        factorial[0] = 1;
        for (int i = 1; i <= n; i++) {
            factorial[i] = (factorial[i - 1] * i) % mod;
        }

        invFactorial[n] = modInverse(factorial[n], mod);
        for (int i = n - 1; i >= 0; i--) {
            invFactorial[i] = (invFactorial[i + 1] * (i + 1)) % mod;
        }
    }

    // 7. nCr (Combination) with modulo
    public static long nCr(int n, int r, long mod) {
        if (r > n || r < 0)
            return 0;
        return (factorial[n] * invFactorial[r] % mod) * invFactorial[n - r] % mod;
    }

    // 8. Sieve of Eratosthenes
    public static boolean[] sieve(int n) {
        boolean[] isPrime = new boolean[n + 1];
        Arrays.fill(isPrime, true);
        isPrime[0] = isPrime[1] = false;

        for (int i = 2; i * i <= n; i++) {
            if (isPrime[i]) {
                for (int j = i * i; j <= n; j += i) {
                    isPrime[j] = false;
                }
            }
        }
        return isPrime;
    }

    // 9. Count divisors
    public static int countDivisors(long n) {
        int count = 0;
        for (long i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                count++;
                if (i != n / i) {
                    count++;
                }
            }
        }
        return count;
    }

    // 10. Sum of divisors
    public static long sumOfDivisors(long n) {
        long sum = 0;
        for (long i = 1; i * i <= n; i++) {
            if (n % i == 0) {
                sum += i;
                if (i != n / i) {
                    sum += n / i;
                }
            }
        }
        return sum;
    }

    public static void main(String[] args) {
        System.out.println("=== Number Theory Utilities Demo ===\n");

        // 1. Modular Exponentiation
        System.out.println("1. Modular Exponentiation:");
        System.out.println("   2^1000 mod " + MOD + " = " + power(2, 1000));
        System.out.println("   3^50 mod 1000000 = " + power(3, 50, 1000000));
        System.out.println();

        // 2. Modular Inverse
        System.out.println("2. Modular Inverse:");
        long a = 5;
        long inv = modInverse(a);
        System.out.println("   Inverse of " + a + " mod " + MOD + " = " + inv);
        System.out.println("   Verification: " + a + " * " + inv + " mod " + MOD + " = "
                + ((a * inv) % MOD));
        System.out.println();

        // 3. GCD and LCM
        System.out.println("3. GCD and LCM:");
        System.out.println("   gcd(12, 18) = " + gcd(12, 18));
        System.out.println("   lcm(12, 18) = " + lcm(12, 18));
        System.out.println("   gcd(100, 75) = " + gcd(100, 75));
        System.out.println();

        // 4. Prime Check
        System.out.println("4. Prime Checking:");
        System.out.println("   isPrime(17) = " + isPrime(17));
        System.out.println("   isPrime(20) = " + isPrime(20));
        System.out.println("   isPrime(97) = " + isPrime(97));
        System.out.println();

        // 5. Combinations (nCr)
        System.out.println("5. Combinations:");
        precomputeFactorials(100000, MOD);
        System.out.println("   C(10, 3) = " + nCr(10, 3, MOD));
        System.out.println("   C(50, 25) mod " + MOD + " = " + nCr(50, 25, MOD));
        System.out.println();

        // 6. Sieve of Eratosthenes
        System.out.println("6. Sieve of Eratosthenes (primes up to 50):");
        boolean[] sieveResult = sieve(50);
        System.out.print("   Primes: ");
        for (int i = 2; i <= 50; i++) {
            if (sieveResult[i]) {
                System.out.print(i + " ");
            }
        }
        System.out.println("\n");

        // 7. Divisors
        System.out.println("7. Divisors:");
        int n = 12;
        System.out.println("   Count of divisors of " + n + ": " + countDivisors(n));
        System.out.println("   Sum of divisors of " + n + ": " + sumOfDivisors(n));
        System.out.println();
    }
}
