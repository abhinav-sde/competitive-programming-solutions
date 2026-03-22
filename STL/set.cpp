/**
 * Container: Set
 * Header: <set>
 * 
 * Description:
 * std::set is an associative container that stores unique elements following a specific order.
 * Implementation is usually a Red-Black Tree.
 * Operations take O(log N) time.
 * 
 * Key Operations:
 * - insert(g): Inserts element.
 * - erase(g): Removes element.
 * - find(g): Returns iterator.
 * - count(g): Returns 1 if present, 0 otherwise.
 * - lower_bound(g): First element >= g.
 * - upper_bound(g): First element > g.
 */

#include <iostream>
#include <set>

using namespace std;

int main() {
    set<int> s;
    
    // Insertion
    s.insert(10);
    s.insert(5);
    s.insert(20);
    s.insert(5); // Duplicate ignored
    
    // Iteration (Sorted)
    cout << "Set elements: ";
    for (int x : s) cout << x << " ";
    cout << endl; // 5 10 20
    
    // Search
    if (s.count(10)) {
        cout << "10 is present" << endl;
    }
    
    // Lower/Upper Bound
    auto lb = s.lower_bound(6); // First element >= 6 -> 10
    if (lb != s.end()) {
        cout << "Lower bound of 6: " << *lb << endl;
    }
    
    // Erase
    s.erase(5);
    cout << "Size after erasing 5: " << s.size() << endl;
    
    return 0;
}
