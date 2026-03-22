/**
 * Topic: Fast I/O
 * 
 * Description:
 * In competitive programming, standard cin/cout can be slow due to synchronization 
 * with C-style stdio. Disabling this synchronization and untying cin from cout 
 * makes I/O significantly faster.
 */

#include <bits/stdc++.h>

using namespace std;

// User-provided fast input scan
void fastscan(int &number)
{
    bool negative = false;
    int c;
    number = 0;
    c = getchar();
    if (c=='-')
    {
        negative = true;
        c = getchar();
    }
    for (; (c>47 && c<58); c=getchar())
        number = number *10 + c - 48;
    if (negative)
        number *= -1;
}

int main() {
    // Optimize I/O operations
    ios::sync_with_stdio(0); // Disable sync with stdio
    cin.tie(0);              // Untie cin from cout
    
    // Now use cin/cout as usual, but avoid endl (use '\n' instead)
    // endl forces a flush, which is slow.
    
    int n;
    if (cin >> n) {
        cout << "Read: " << n << "\n";
    } else {
        cout << "No input provided, but Fast I/O is set up.\n";
    }

    return 0;
}
