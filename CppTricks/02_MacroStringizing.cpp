/**
 * Topic: Name of argument in macros (Stringizing)
 * 
 * Description:
 * You can use the '#' sign in a macro to get the exact name (string representation)
 * of an argument passed to it. This is extremely useful for debugging.
 */

#include <iostream>
#include <string>

using namespace std;

// Macro to print variable name and its value
#define what_is(x) cerr << #x << " is " << x << endl;

int main() {
    int a_variable = 376;
    
    what_is(a_variable);
    // Output: a_variable is 376
    
    what_is(a_variable * 2 + 1);
    // Output: a_variable * 2 + 1 is 753
    
    string s = "Hello";
    what_is(s);
    // Output: s is Hello

    return 0;
}
