// Q23. Minimum Subarray Sum (Brute Force)
// Time: O(N^2), Auxiliary space: O(1)
#include <iostream>
#include <vector>
using namespace std;

// Precondition: arr has at least one element.
long long minSubarraySum(const vector<int>& arr) {
    long long best = arr[0];   // start from a real subarray, not 0

    for (size_t start = 0; start < arr.size(); ++start) {
        long long running = 0;
        for (size_t end = start; end < arr.size(); ++end) {
            running += arr[end];   // extend by one element
            if (running < best) best = running;
        }
    }
    return best;
}

int main() {
    const vector<vector<int>> inputs = {
        {3, -4, 2, -3, 5},
        {1, 2, 3},
        {-1, -2, -3},
        {5},
        {4, -1, -2, 1, -5, 3}
    };
    const vector<long long> expected = {-5, 1, -6, 5, -7};

    for (size_t i = 0; i < inputs.size(); ++i) {
        long long result = minSubarraySum(inputs[i]);
        cout << "Test " << i + 1 << ": got " << result
             << ", expected " << expected[i]
             << (result == expected[i] ? "  PASS" : "  FAIL") << '\n';
    }
    return 0;
}
