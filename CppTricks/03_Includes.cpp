/**
 * Topic: Get rid of those includes!
 * 
 * Description:
 * Instead of including multiple headers like <iostream>, <vector>, <algorithm>, etc.,
 * you can simply use #include <bits/stdc++.h>.
 * 
 * This is a standard header file in GCC compilers that includes basically every standard library.
 * It is very convenient for competitive programming to save time.
 * 
 * Note: This is not part of the C++ standard, but it is supported by GCC/Clang 
 * and most online judges (Codeforces, AtCoder, etc.).
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    // We can use vector, string, cout, sort, etc. without extra includes
    vector<int> v = {3, 1, 4, 1, 5};
    sort(v.begin(), v.end());
    
    cout << "Sorted vector: ";
    for (int x : v) cout << x << " ";
    cout << endl;
    
    cout << "Sqrt(16) = " << sqrt(16) << endl; // <cmath> is also included
    
    return 0;
}
