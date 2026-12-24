#include <iostream>
#include <string>
using namespace std;

// Valid Parenthesis String (Optimal O(N) Greedy Range Approach)
bool checkValidString(const string& s) {
    int mini = 0, maxi = 0; // Possible open '(' brackets ki range [mini, maxi]

    for (char ch : s) {
        if (ch == '(') {
            mini++;
            maxi++;
        } else if (ch == ')') {
            mini--;
            maxi--;
        } else { // ch == '*' (teen choices: ')', "", '(')
            mini--; // Worst case: ')' maana
            maxi++; // Best case: '(' maana
        }

        // Negative values invalid paths hain, isliye mini ko 0 par clamp kar do
        if (mini < 0) mini = 0;

        // Agar maxi hi negative ho gaya, toh koi valid path bacha hi nahi
        if (maxi < 0) return false;
    }

    // End mein agar 0 range ke andar hai (yani mini == 0), toh string valid hai
    return mini == 0;
}

int main() {
    string s1 = "()*)*()";
    string s2 = "(**(";
    string s3 = ")(*";

    cout << s1 << " -> " << (checkValidString(s1) ? "Valid" : "Invalid") << endl;
    cout << s2 << " -> " << (checkValidString(s2) ? "Valid" : "Invalid") << endl;
    cout << s3 << " -> " << (checkValidString(s3) ? "Valid" : "Invalid") << endl;

    return 0;
}