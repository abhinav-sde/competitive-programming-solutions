/**
 * Topic: Variadic Functions and Macros
 * 
 * Description:
 * Variadic templates allow functions to accept an arbitrary number of arguments.
 * This is very useful for creating generic debug functions or sum functions.
 */

#include <bits/stdc++.h>

using namespace std;

// Base case for recursion
int sum() { return 0; }

// Variadic template for sum
template<typename... Args>
int sum(int a, Args... args) { 
    return a + sum(args...); 
}

// Any-type sum function
// Base case
double sum_any() { return 0; }

template<typename T, typename... Args>
auto sum_any(T a, Args... args) { 
    return a + sum_any(args...); 
}

// Variadic Macro
#define a_macro(args...) sum_any(args)

// Debugger function
void err(istream_iterator<string> it) {}
template<typename T, typename... Args>
void err(istream_iterator<string> it, T a, Args... args) {
    cerr << *it << " = " << a << endl;
    err(++it, args...);
}

#define error(args...) { \
    string _s = #args; \
    replace(_s.begin(), _s.end(), ',', ' '); \
    stringstream _ss(_s); \
    istream_iterator<string> _it(_ss); \
    err(_it, args); \
}

int main() {
    // Simple sum
    cout << "sum(5, 7, 2, 2) + sum(3, 4) = " 
         << sum(5, 7, 2, 2) + sum(3, 4) << endl; // 16 + 7 = 23

    // Mixed type sum
    cout << "sum_any(5, 7, 2, 2) + sum_any(3.14, 4.89) = " 
         << sum_any(5, 7, 2, 2) + sum_any(3.14, 4.89) << endl; // 16 + 8.03 = 24.03

    // Using macro
    cout << "Macro sum: " << a_macro(5, 7, 2, 2) + a_macro(3.14, 4.89) << endl;

    // Debugger usage
    int a = 4, b = 8, c = 9;
    cout << "Debug output:" << endl;
    error(a, b, c);
    // Output:
    // a = 4
    // b = 8
    // c = 9

    return 0;
}
