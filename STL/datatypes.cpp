/**
 * Topic: Data Types in C++
 * 
 * Description:
 * Understanding data types and their sizes/ranges is crucial in competitive programming
 * to avoid overflow and memory limit exceeded (MLE) errors.
 * 
 * Common Types:
 * - int: Usually 32-bit. Range: -2*10^9 to 2*10^9 (approx).
 * - long long: Usually 64-bit. Range: -9*10^18 to 9*10^18 (approx).
 * - float: 32-bit floating point. Precision: ~6-7 decimal digits.
 * - double: 64-bit floating point. Precision: ~15-16 decimal digits.
 * - long double: 80-bit or 128-bit floating point. Higher precision.
 * - char: 8-bit. Range: -128 to 127.
 * - bool: 1 byte (usually). Values: true/false.
 */

#include <iostream>
#include <limits>

using namespace std;

int main() {
    cout << "--- Integer Types ---" << endl;
    cout << "int size: " << sizeof(int) << " bytes" << endl;
    cout << "int min: " << numeric_limits<int>::min() << endl;
    cout << "int max: " << numeric_limits<int>::max() << endl; // ~2e9
    
    cout << "\nlong long size: " << sizeof(long long) << " bytes" << endl;
    cout << "long long min: " << numeric_limits<long long>::min() << endl;
    cout << "long long max: " << numeric_limits<long long>::max() << endl; // ~9e18
    
    cout << "\n--- Floating Point Types ---" << endl;
    cout << "float size: " << sizeof(float) << " bytes" << endl;
    cout << "double size: " << sizeof(double) << " bytes" << endl;
    cout << "long double size: " << sizeof(long double) << " bytes" << endl;
    
    cout << "\n--- Character Types ---" << endl;
    cout << "char size: " << sizeof(char) << " bytes" << endl;
    
    // Tip: Use long long for sums or products that might exceed 2 billion.
    // Tip: Use double for most floating point calculations, long double for high precision geometry.
    
    long long big_num = 1e18;
    cout << "\nBig Number: " << big_num << endl;
    
    return 0;
}
