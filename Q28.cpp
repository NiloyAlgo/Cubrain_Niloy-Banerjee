#include <bits/stdc++.h>
using namespace std;

// Filtered palindrome check in O(1) extra space
bool isReturnToBase(const string& log) {
    auto valid = [](char c) {
        return c == 'N' || c == 'S' || c == 'E' || c == 'W';
    };
    int left = 0, right = (int)log.size() - 1;
    while (left < right) {
        while (left < right && !valid(log[left]))  left++;   // skip static on left
        while (left < right && !valid(log[right])) right--;  // skip static on right
        if (log[left] != log[right]) return false;
        left++;
        right--;
    }
    return true;
}

int main() {
    cout << boolalpha << isReturnToBase("N- E.. . E, -N") << endl;  // true
    cout << boolalpha << isReturnToBase("---") << endl;             // true
    cout << boolalpha << isReturnToBase("NES") << endl;             // false
    return 0;
}
