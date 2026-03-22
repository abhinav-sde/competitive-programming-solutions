/**
 * Header: <algorithm>
 * 
 * Description:
 * The <algorithm> header defines a collection of functions especially designed to be used on ranges of elements.
 * 
 * Key Algorithms:
 * - sort: Sorts a range.
 * - binary_search: Tests if a value exists in sorted range.
 * - lower_bound: Returns iterator to first element not less than given value.
 * - upper_bound: Returns iterator to first element greater than given value.
 * - next_permutation: Rearranges range into next lexicographically greater permutation.
 * - max_element / min_element: Finds largest/smallest element.
 * - reverse: Reverses a range.
 */

#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    vector<int> v = {4, 2, 5, 1, 3};
    
    // 1. Sort
    sort(v.begin(), v.end());
    cout << "Sorted: ";
    for (int x : v) cout << x << " ";
    cout << endl; // 1 2 3 4 5
    
    // 2. Binary Search (Must be sorted)
    if (binary_search(v.begin(), v.end(), 3)) {
        cout << "Found 3" << endl;
    }
    
    // 3. Lower/Upper Bound
    // v is {1, 2, 3, 4, 5}
    auto lb = lower_bound(v.begin(), v.end(), 3); // >= 3 -> iterator to 3
    auto ub = upper_bound(v.begin(), v.end(), 3); // > 3 -> iterator to 4
    
    cout << "Lower bound of 3 index: " << (lb - v.begin()) << endl; // 2
    cout << "Upper bound of 3 index: " << (ub - v.begin()) << endl; // 3
    
    // 4. Min/Max Element
    cout << "Min element: " << *min_element(v.begin(), v.end()) << endl;
    cout << "Max element: " << *max_element(v.begin(), v.end()) << endl;
    
    // 5. Next Permutation
    string s = "abc";
    cout << "Permutations of abc:" << endl;
    do {
        cout << s << " ";
    } while (next_permutation(s.begin(), s.end()));
    cout << endl;
    
    return 0;
}
