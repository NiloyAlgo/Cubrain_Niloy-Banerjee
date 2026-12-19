#include <bits/stdc++.h>
using namespace std;

// Is target a subsequence of stream?
bool validateClickstream(const string& target, const string& stream) {
    int i = 0, j = 0;
    while (i < (int)target.size() && j < (int)stream.size()) {
        if (target[i] == stream[j]) i++;         // matched: advance target
        j++;                                     // always advance stream
    }
    return i == (int)target.size();
}

int main() {
    cout << boolalpha << validateClickstream("abc", "ahbgdc") << endl;  // true
    cout << boolalpha << validateClickstream("axc", "ahbgdc") << endl;  // false
    cout << boolalpha << validateClickstream("", "abc") << endl;        // true
    return 0;
}
