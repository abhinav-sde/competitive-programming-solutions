/**
 * Topic: Custom Comparators
 * 
 * Description:
 * How to write custom comparison logic for sorting and priority queues.
 */

#include <bits/stdc++.h>

using namespace std;

struct Person {
    string name;
    int age;
    int score;
};

// Comparator function
bool comparePerson(const Person& a, const Person& b) {
    if (a.score != b.score)
        return a.score > b.score; // Higher score first
    return a.age < b.age;         // Younger first if scores tie
}

// Comparator struct (functor) for priority_queue
struct ComparePersonStruct {
    bool operator()(const Person& a, const Person& b) {
        // Note: priority_queue puts the "largest" element at top.
        // If we want higher score at top, we need operator < to return true when a < b.
        // But wait, priority_queue is a max heap by default.
        // So if we want standard behavior (max score top), we just need a < b logic.
        // Let's say we want MIN heap behavior for score (lowest score top).
        return a.score > b.score; 
    }
};

int main() {
    vector<Person> people = {
        {"Alice", 25, 90},
        {"Bob", 20, 85},
        {"Charlie", 22, 90}
    };

    // 1. Sorting with function pointer/lambda
    sort(people.begin(), people.end(), comparePerson);
    
    cout << "Sorted People:" << endl;
    for (const auto& p : people) {
        cout << p.name << " (Age: " << p.age << ", Score: " << p.score << ")\n";
    }
    // Expected: Alice (90, 25), Charlie (90, 22) -> Wait, Charlie is younger, so Charlie first.
    // Charlie (90, 22), Alice (90, 25), Bob (85, 20)

    // 2. Priority Queue with custom comparator
    // Note: priority_queue<Type, Container, Comparator>
    priority_queue<Person, vector<Person>, ComparePersonStruct> pq;
    
    for (const auto& p : people) pq.push(p);
    
    cout << "\nPriority Queue (Lowest Score Top):" << endl;
    while (!pq.empty()) {
        Person p = pq.top();
        pq.pop();
        cout << p.name << " (Score: " << p.score << ")\n";
    }

    return 0;
}
