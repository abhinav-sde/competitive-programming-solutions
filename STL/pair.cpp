/**
 * Container: Pair
 * Header: <utility>
 * 
 * Description:
 * std::pair is a simple container that consists of two data elements or objects.
 * - The first element is referenced as 'first'.
 * - The second element is referenced as 'second'.
 * 
 * Pairs can be compared; comparison is lexicographical (first, then second).
 */

#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    // Declaration
    pair<int, string> p1;
    
    // Initialization
    p1 = make_pair(1, "Alice");
    pair<int, string> p2 = {2, "Bob"}; // C++11
    
    cout << p1.first << ": " << p1.second << endl;
    cout << p2.first << ": " << p2.second << endl;
    
    // Comparison
    if (p1 < p2) {
        cout << "p1 is smaller than p2" << endl;
    }
    
    // Vector of pairs
    vector<pair<int, int>> v;
    v.push_back({3, 10});
    v.push_back({1, 20});
    v.push_back({2, 15});
    
    // Sorting (sorts by first element, then second)
    sort(v.begin(), v.end());
    
    cout << "Sorted pairs:" << endl;
    for (auto p : v) {
        cout << "{" << p.first << ", " << p.second << "} ";
    }
    cout << endl; // {1, 20} {2, 15} {3, 10}
    
    return 0;
}
