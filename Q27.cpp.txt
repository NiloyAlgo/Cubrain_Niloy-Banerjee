#include <bits/stdc++.h>
using namespace std;

// Two Sum on a sorted array: is there a pair of distinct books summing to budget?
bool hasBookPair(const vector<int>& prices, int budget) {
    int left = 0, right = (int)prices.size() - 1;
    while (left < right) {                       // strictly less: no book used twice
        long long sum = (long long)prices[left] + prices[right];
        if (sum == budget) return true;
        else if (sum < budget) left++;
        else right--;
    }
    return false;
}

int main() {
    cout << boolalpha << hasBookPair({5, 10, 15, 20, 25}, 35) << endl;  // true
    cout << boolalpha << hasBookPair({5, 10, 15}, 30) << endl;          // false
    return 0;
}
