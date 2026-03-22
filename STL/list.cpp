/**
 * Container: List
 * Header: <list>
 * 
 * Description:
 * std::list is a doubly linked list.
 * Unlike vector, it allows fast insertion and deletion anywhere in the container (O(1)),
 * but does NOT support random access (O(N) to access element at index i).
 * 
 * Key Operations:
 * - push_back(g), push_front(g)
 * - pop_back(), pop_front()
 * - insert(iterator, g): Insert before iterator.
 * - erase(iterator): Remove element at iterator.
 * - reverse(): Reverses the list.
 * - sort(): Sorts the list (std::sort doesn't work on list).
 */

#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

int main() {
    list<int> l;
    
    l.push_back(10);
    l.push_back(20);
    l.push_front(5); // {5, 10, 20}
    
    cout << "List elements: ";
    for (int x : l) cout << x << " ";
    cout << endl;
    
    // Insertion in middle
    auto it = l.begin();
    advance(it, 1); // Move iterator to 2nd position (index 1)
    l.insert(it, 7); // {5, 7, 10, 20}
    
    cout << "After insertion: ";
    for (int x : l) cout << x << " ";
    cout << endl;
    
    // Sorting
    l.sort();
    cout << "Sorted list: ";
    for (int x : l) cout << x << " ";
    cout << endl;
    
    // Reversing
    l.reverse();
    cout << "Reversed list: ";
    for (int x : l) cout << x << " ";
    cout << endl;
    
    return 0;
}
