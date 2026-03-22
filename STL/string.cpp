/**
 * Header: <string>
 * 
 * Description:
 * Comprehensive guide to C++ string operations and common patterns.
 * Strings are extensively used in competitive programming.
 */

#include <iostream>
#include <string>
#include <algorithm>
#include <sstream>

using namespace std;

int main() {
    // 1. String Construction
    string s1 = "Hello";
    string s2(5, 'a');           // "aaaaa"
    string s3(s1, 0, 3);         // "Hel" (substring)
    
    cout << "1. Construction:\n";
    cout << "   s1 = " << s1 << "\n";
    cout << "   s2 = " << s2 << "\n";
    cout << "   s3 = " << s3 << "\n\n";
    
    // 2. Basic Operations
    string str = "Competitive";
    cout << "2. Basic Operations (str = \"" << str << "\"):\n";
    cout << "   Length: " << str.length() << " or " << str.size() << "\n";
    cout << "   Empty? " << (str.empty() ? "Yes" : "No") << "\n";
    cout << "   Access: str[0] = " << str[0] << ", str.at(1) = " << str.at(1) << "\n";
    cout << "   Front: " << str.front() << ", Back: " << str.back() << "\n\n";
    
    // 3. Concatenation
    string a = "Code", b = "Forces";
    string c = a + b;               // "CodeForces"
    a += b;                         // a becomes "CodeForces"
    cout << "3. Concatenation:\n";
    cout << "   a + b = " << c << "\n";
    cout << "   a += b: " << a << "\n\n";
    
    // 4. Substring
    string text = "Programming";
    cout << "4. Substring (text = \"" << text << "\"):\n";
    cout << "   substr(0, 4) = " << text.substr(0, 4) << "\n";
    cout << "   substr(4) = " << text.substr(4) << "\n\n";
    
    // 5. Find and Search
    string sentence = "the quick brown fox jumps over the lazy dog";
    cout << "5. Find operations:\n";
    cout << "   Sentence: \"" << sentence << "\"\n";
    
    size_t pos1 = sentence.find("fox");
    cout << "   find(\"fox\"): " << (pos1 != string::npos ? to_string(pos1) : "not found") << "\n";
    
    size_t pos2 = sentence.find("the", 5);
    cout << "   find(\"the\", starting from 5): " << pos2 << "\n";
    
    size_t pos3 = sentence.rfind("the");
    cout << "   rfind(\"the\") (last occurrence): " << pos3 << "\n";
    
    size_t pos4 = sentence.find_first_of("aeiou");
    cout << "   find_first_of(\"aeiou\"): " << pos4 << " ('" << sentence[pos4] << "')\n";
    
    size_t pos5 = sentence.find_last_of("aeiou");
    cout << "   find_last_of(\"aeiou\"): " << pos5 << " ('" << sentence[pos5] << "')\n\n";
    
    // 6. Comparison
    string x = "apple", y = "banana", z = "apple";
    cout << "6. Comparison:\n";
    cout << "   \"apple\" == \"banana\": " << (x == y ? "true" : "false") << "\n";
    cout << "   \"apple\" == \"apple\": " << (x == z ? "true" : "false") << "\n";
    cout << "   \"apple\" < \"banana\": " << (x < y ? "true" : "false") << " (lexicographical)\n\n";
    
    // 7. Modification
    string mod = "Hello World";
    cout << "7. Modification (mod = \"" << mod << "\"):\n";
    
    mod.insert(5, " Beautiful");
    cout << "   After insert(5, \" Beautiful\"): " << mod << "\n";
    
    mod.erase(5, 10);  // Remove " Beautiful"
    cout << "   After erase(5, 10): " << mod << "\n";
    
    mod.replace(0, 5, "Hi");
    cout << "   After replace(0, 5, \"Hi\"): " << mod << "\n";
    
    mod.push_back('!');
    cout << "   After push_back('!'): " << mod << "\n";
    
    mod.pop_back();
    cout << "   After pop_back(): " << mod << "\n\n";
    
    // 8. Case Conversion
    string upper = "hello";
    transform(upper.begin(), upper.end(), upper.begin(), ::toupper);
    cout << "8. Uppercase: " << upper << "\n";
    
    string lower = "WORLD";
    transform(lower.begin(), lower.end(), lower.begin(), ::tolower);
    cout << "   Lowercase: " << lower << "\n\n";
    
    // 9. String to Number Conversions
    cout << "9. String to Number:\n";
    cout << "   stoi(\"123\"): " << stoi("123") << "\n";
    cout << "   stol(\"123456789\"): " << stol("123456789") << "\n";
    cout << "   stoll(\"123456789012345\"): " << stoll("123456789012345") << "\n";
    cout << "   stof(\"3.14\"): " << stof("3.14") << "\n";
    cout << "   stod(\"3.141592653589793\"): " << stod("3.141592653589793") << "\n\n";
    
    // 10. Number to String
    cout << "10. Number to String:\n";
    cout << "   to_string(42): \"" << to_string(42) << "\"\n";
    cout << "   to_string(3.14): \"" << to_string(3.14) << "\"\n\n";
    
    // 11. String Stream (for splitting)
    string data = "10 20 30 40 50";
    stringstream ss(data);
    int num;
    
    cout << "11. String Stream Parsing (\"" << data << "\"):\n   ";
    while (ss >> num) {
        cout << num << " ";
    }
    cout << "\n\n";
    
    // 12. Reverse
    string rev = "stressed";
    reverse(rev.begin(), rev.end());
    cout << "12. Reverse: \"stressed\" -> \"" << rev << "\"\n\n";
    
    // 13. Sort
    string sort_str = "dcba";
    sort(sort_str.begin(), sort_str.end());
    cout << "13. Sort: \"dcba\" -> \"" << sort_str << "\"\n";
    
    return 0;
}
