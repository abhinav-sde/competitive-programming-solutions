/**
 * Topic: Lambda Functions (C++11)
 * 
 * Description:
 * Lambdas are anonymous functions that can be defined inline.
 * Syntax: [capture list](parameters) -> return_type { body }
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    // Basic Lambda
    auto sum = [](int a, int b) -> int { return a + b; };
    cout << "Sum(1, 2): " << sum(1, 2) << endl;

    // Usage in sort
    vector<int> v = {3, 1, 2, 1, 8};
    
    // Sort descending
    sort(v.begin(), v.end(), [](int a, int b) {
        return a > b;
    });
    
    cout << "Sorted descending: ";
    for (auto i : v) cout << i << ' ';
    cout << endl;

    // Capture List
    // [=] captures all local variables by value
    // [&] captures all local variables by reference
    int factor = 10;
    vector<int> nums = {1, 2, 3};
    
    for_each(nums.begin(), nums.end(), [factor](int &n) {
        n *= factor;
    });
    
    cout << "Multiplied by factor: ";
    for (auto i : nums) cout << i << ' ';
    cout << endl;

    return 0;
}
