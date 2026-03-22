/**
 * Container: Stack
 * Header: <stack>
 * 
 * Description:
 * std::stack is a container adapter that gives the programmer the functionality of a stack.
 * Specifically, it is a LIFO (Last-In, First-Out) data structure.
 * 
 * Key Operations:
 * - push(g): Adds the element 'g' at the top of the stack.
 * - pop(): Deletes the top most element of the stack.
 * - top(): Returns a reference to the top most element of the stack.
 * - empty(): Returns whether the stack is empty.
 * - size(): Returns the size of the stack.
 */

#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> s;
    
    // Pushing elements
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    
    cout << "Size of stack: " << s.size() << endl; // 4
    cout << "Top element: " << s.top() << endl;    // 40
    
    // Popping elements
    cout << "Popping elements: ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl; // 40 30 20 10
    
    if (s.empty()) {
        cout << "Stack is now empty." << endl;
    }
    
    return 0;
}
