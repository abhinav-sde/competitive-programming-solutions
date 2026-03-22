/**
 * Container: Queue
 * Header: <queue>
 * 
 * Description:
 * std::queue is a container adapter that gives the programmer the functionality of a queue.
 * Specifically, it is a FIFO (First-In, First-Out) data structure.
 * 
 * Key Operations:
 * - push(g): Adds the element 'g' at the end of the queue.
 * - pop(): Deletes the first element of the queue.
 * - front(): Returns a reference to the first element of the queue.
 * - back(): Returns a reference to the last element of the queue.
 * - empty(): Returns whether the queue is empty.
 * - size(): Returns the size of the queue.
 */

#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<string> q;
    
    // Pushing elements
    q.push("Alice");
    q.push("Bob");
    q.push("Charlie");
    
    cout << "Size of queue: " << q.size() << endl; // 3
    cout << "Front element: " << q.front() << endl; // Alice
    cout << "Back element: " << q.back() << endl;   // Charlie
    
    // Popping elements
    cout << "Queue order: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl; // Alice Bob Charlie
    
    return 0;
}
