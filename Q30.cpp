#include <bits/stdc++.h>
using namespace std;

// Squares of a sorted array, returned in sorted order
vector<int> sortedSquares(const vector<int>& nums) {
    int n = nums.size();
    vector<int> res(n, 0);
    int left = 0, right = n - 1, pos = n - 1;
    while (left <= right) {                      // <= so the middle element is placed
        int lsq = nums[left] * nums[left];
        int rsq = nums[right] * nums[right];
        if (lsq > rsq) {
            res[pos] = lsq;
            left++;
        } else {
            res[pos] = rsq;
            right--;
        }
        pos--;
    }
    return res;
}

int main() {
    vector<int> r = sortedSquares({-4, -1, 0, 3, 10});
    for (int x : r) cout << x << " ";            // 0 1 9 16 100
    cout << endl;
    return 0;
}
