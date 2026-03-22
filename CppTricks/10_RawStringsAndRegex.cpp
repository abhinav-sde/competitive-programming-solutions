/**
 * Topic: Raw Strings and Regex (C++11)
 * 
 * Description:
 * - Raw Strings: R"(...)" allows you to create strings without escaping special characters like \ or ".
 * - Regex: Regular expressions for pattern matching.
 */

#include <bits/stdc++.h>

using namespace std;

int main() {
    // 1. Raw Strings
    string s = R"(Hello, World!)";
    cout << s << endl;

    // Useful for paths or regex patterns
    string path = R"(C:\Windows\System32)";
    cout << "Path: " << path << endl;

    // Multiline raw string
    string multiline = R"(
    Dear Programmer,
    I'm using C++11
    Regards, Swift!
    )";
    cout << multiline << endl;

    // 2. Regex
    // Pattern for a simple email validation
    regex email_pattern(R"(^[a-zA-Z0-9_.+-]+@[a-zA-Z0-9-]+\.[a-zA-Z0-9-.]+$)");

    string valid_email = "swift@codeforces.com";
    string invalid_email = "hello world";

    if (regex_match(valid_email, email_pattern))
        cout << valid_email << " is valid" << endl;
    else
        cout << valid_email << " is invalid" << endl;

    if (regex_match(invalid_email, email_pattern))
        cout << invalid_email << " is valid" << endl;
    else
        cout << invalid_email << " is invalid" << endl;

    return 0;
}
