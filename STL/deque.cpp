/**
 * Container: Deque (Double-ended Queue)
 * Header: <deque>
 * 
 * Description:
 * std::deque (double-ended queue) is an indexed sequence container that allows fast insertion
 * and deletion at both its beginning and its end.
 * Unlike vector, elements of a deque are not stored contiguously.
 * 
 * Key Operations:
 * - push_back(g): Adds element at end.
 * - push_front(g): Adds element at beginning.
 * - pop_back(): Removes element from end.
 * - pop_front(): Removes element from beginning.
 * - []: Random access.
 */

#include <iostream>
#include <deque>

using namespace std;

int main() {
    deque<int> dq;
    
    // Insertion
    dq.push_back(10);  // {10}
    dq.push_front(20); // {20, 10}
    dq.push_back(30);  // {20, 10, 30}
    dq.push_front(5);  // {5, 20, 10, 30}
    
    cout << "Deque elements: ";
    for (int x : dq) cout << x << " ";
    cout << endl;
    
    // Random Access
    cout << "Element at index 1: " << dq[1] << endl; // 20
    
    // Deletion
    dq.pop_front(); // Removes 5
    dq.pop_back();  // Removes 30
    
    cout << "After popping: ";
    for (int x : dq) cout << x << " ";
    cout << endl; // 20 10
    
    return 0;
}
