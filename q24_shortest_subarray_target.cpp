// Q24. Shortest Subarray with Target Sum or Greater (Brute Force)
// Time: O(N^2), Auxiliary space: O(1)
#include <iostream>
#include <vector>
using namespace std;

// All values and the target are positive. Returns 0 if no subarray qualifies.
int shortestSubarray(const vector<int>& arr, long long target) {
    int n = static_cast<int>(arr.size());
    int best = 0;   // 0 means "not found yet"

    for (int start = 0; start < n; ++start) {
        long long running = 0;
        for (int end = start; end < n; ++end) {
            running += arr[end];
            if (running >= target) {
                int length = end - start + 1;
                if (best == 0 || length < best) best = length;
                break;   // extending further only makes it longer
            }
        }
    }
    return best;
}

int main() {
    const vector<vector<int>> inputs = {
        {2, 3, 1, 2, 4, 3},
        {1, 1, 1},
        {5},
        {1, 2, 3, 4, 5},
        {}
    };
    const vector<long long> targets = {7, 10, 5, 11, 3};
    const vector<int> expected = {2, 0, 1, 3, 0};

    for (size_t i = 0; i < inputs.size(); ++i) {
        int result = shortestSubarray(inputs[i], targets[i]);
        cout << "Test " << i + 1 << ": got " << result
             << ", expected " << expected[i]
             << (result == expected[i] ? "  PASS" : "  FAIL") << '\n';
    }
    return 0;
}
