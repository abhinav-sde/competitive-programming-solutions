/**
 * Topic: Policy-Based Data Structures (PBDS)
 * 
 * Description:
 * GCC extension providing ordered_set and other advanced data structures.
 * ordered_set supports order statistics (find by rank, get rank of element).
 * 
 * Note: This is a GCC extension, not standard C++.
 */

#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

// Ordered set - set with order statistics
// find_by_order(k) - returns iterator to k-th element (0-indexed)
// order_of_key(x) - returns number of elements strictly less than x
template<typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

// Ordered multiset - allows duplicates
template<typename T>
using ordered_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

int main() {
    // Example 1: Basic ordered_set operations
    ordered_set<int> os;
    
    os.insert(5);
    os.insert(1);
    os.insert(3);
    os.insert(7);
    os.insert(2);
    
    cout << "Ordered Set: ";
    for (int x : os) cout << x << " ";
    cout << "\n\n";
    
    // find_by_order(k) - k-th element (0-indexed)
    cout << "1. find_by_order operations:\n";
    cout << "   0th element: " << *os.find_by_order(0) << "\n"; // 1
    cout << "   2nd element: " << *os.find_by_order(2) << "\n"; // 3
    cout << "   4th element: " << *os.find_by_order(4) << "\n"; // 7
    
    auto it = os.find_by_order(5);
    if (it == os.end()) {
        cout << "   5th element: does not exist\n";
    }
    cout << "\n";
    
    // order_of_key(x) - count of elements < x
    cout << "2. order_of_key operations:\n";
    cout << "   Elements < 3: " << os.order_of_key(3) << "\n";  // 2 (1, 2)
    cout << "   Elements < 5: " << os.order_of_key(5) << "\n";  // 3 (1, 2, 3)
    cout << "   Elements < 10: " << os.order_of_key(10) << "\n"; // 5 (all)
    cout << "   Elements < 0: " << os.order_of_key(0) << "\n";   // 0
    cout << "\n";
    
    // Example 2: Use case - Count inversions
    ordered_set<int> inv_count;
    vector<int> arr = {5, 2, 6, 1, 3};
    
    cout << "3. Counting inversions in array: ";
    for (int x : arr) cout << x << " ";
    cout << "\n";
    
    int inversions = 0;
    for (int i = 0; i < arr.size(); i++) {
        // Count elements already inserted that are greater than arr[i]
        inversions += inv_count.size() - inv_count.order_of_key(arr[i]);
        inv_count.insert(arr[i]);
    }
    cout << "   Total inversions: " << inversions << "\n\n";
    
    // Example 3: Ordered multiset (with duplicates)
    ordered_multiset<int> oms;
    oms.insert(5);
    oms.insert(2);
    oms.insert(5);
    oms.insert(2);
    oms.insert(8);
    
    cout << "4. Ordered Multiset: ";
    for (int x : oms) cout << x << " ";
    cout << "\n";
    
    cout << "   2nd element: " << *oms.find_by_order(2) << "\n";
    cout << "   Elements <= 5: " << oms.order_of_key(6) << "\n\n";
    
    // Example 4: Ordered set of pairs
    ordered_set<pair<int, int>> ops;
    ops.insert({1, 2});
    ops.insert({3, 4});
    ops.insert({1, 5});
    ops.insert({2, 1});
    
    cout << "5. Ordered Set of Pairs:\n";
    for (auto p : ops) {
        cout << "   (" << p.first << ", " << p.second << ")\n";
    }
    
    auto p = *ops.find_by_order(1);
    cout << "   1st element: (" << p.first << ", " << p.second << ")\n";
    cout << "   Pairs < (2, 0): " << ops.order_of_key({2, 0}) << "\n\n";
    
    // Example 5: Common operations
    cout << "6. Other operations:\n";
    ordered_set<int> test;
    test.insert(10);
    test.insert(20);
    test.insert(30);
    
    cout << "   Size: " << test.size() << "\n";
    cout << "   Contains 20? " << (test.find(20) != test.end() ? "Yes" : "No") << "\n";
    
    test.erase(20);
    cout << "   After erasing 20, size: " << test.size() << "\n";
    
    return 0;
}
