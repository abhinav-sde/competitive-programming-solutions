/**
 * Container: Priority Queue
 * Header: <queue>
 * 
 * Description:
 * std::priority_queue is a container adapter that provides constant time lookup of the largest 
 * (by default) element, at the expense of logarithmic insertion and extraction.
 * 
 * It is implemented as a Max Heap by default.
 * To make it a Min Heap, use: priority_queue<Type, vector<Type>, greater<Type>>
 * 
 * Key Operations:
 * - push(g): Inserts the element 'g' into the priority queue.
 * - pop(): Removes the top element.
 * - top(): Returns a reference to the top element.
 * - empty(): Returns whether the priority queue is empty.
 * - size(): Returns the size of the priority queue.
 */

#include <iostream>
#include <queue>
#include <vector>
#include <functional> // for greater

using namespace std;

int main() {
    // 1. Max Heap (Default)
    priority_queue<int> max_pq;
    
    max_pq.push(10);
    max_pq.push(30);
    max_pq.push(20);
    max_pq.push(5);
    
    cout << "Max Heap Top: " << max_pq.top() << endl; // 30
    
    cout << "Max Heap Elements: ";
    while (!max_pq.empty()) {
        cout << max_pq.top() << " ";
        max_pq.pop();
    }
    cout << endl; // 30 20 10 5
    
    // 2. Min Heap
    // Syntax: priority_queue<Type, Container, Comparator>
    priority_queue<int, vector<int>, greater<int>> min_pq;
    
    min_pq.push(10);
    min_pq.push(30);
    min_pq.push(20);
    min_pq.push(5);
    
    cout << "Min Heap Top: " << min_pq.top() << endl; // 5
    
    cout << "Min Heap Elements: ";
    while (!min_pq.empty()) {
        cout << min_pq.top() << " ";
        min_pq.pop();
    }
    cout << endl; // 5 10 20 30
    
    return 0;
}
