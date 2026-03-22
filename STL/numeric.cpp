/**
 * Header: <numeric>
 * 
 * Description:
 * The <numeric> header includes numeric operations on values in ranges.
 * 
 * Key Functions:
 * - accumulate: Sums up a range.
 * - iota: Fills a range with sequential values.
 * - partial_sum: Calculates partial sums of a range.
 * - gcd / lcm (C++17): Calculates GCD and LCM.
 */

#include <iostream>
#include <numeric>
#include <vector>

using namespace std;

int main() {
    vector<int> v(5);
    
    // 1. Iota (Fill with 1, 2, 3, 4, 5)
    iota(v.begin(), v.end(), 1);
    
    cout << "Vector after iota: ";
    for (int x : v) cout << x << " ";
    cout << endl;
    
    // 2. Accumulate (Sum)
    int sum = accumulate(v.begin(), v.end(), 0);
    cout << "Sum: " << sum << endl; // 15
    
    // 3. Partial Sum (Prefix Sum)
    vector<int> p_sum(5);
    partial_sum(v.begin(), v.end(), p_sum.begin());
    
    cout << "Partial sums: ";
    for (int x : p_sum) cout << x << " ";
    cout << endl; // 1 3 6 10 15
    
    // 4. GCD / LCM (C++17)
    // Note: __gcd is a GCC builtin, but std::gcd is standard in C++17
    cout << "GCD(12, 18): " << std::gcd(12, 18) << endl; // 6
    cout << "LCM(12, 18): " << std::lcm(12, 18) << endl; // 36
    
    return 0;
}
