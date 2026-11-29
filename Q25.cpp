// Q25. Temperature Calibration (closest pair sum in a sorted array)
// Time: O(N), Auxiliary space: O(1)
#include <cstdlib>
#include <iostream>
#include <tuple>
#include <vector>
using namespace std;

// Precondition: temps is sorted ascending and has at least two elements.
tuple<int, int> closestPair(const vector<int>& temps, long long target) {
    size_t left = 0;
    size_t right = temps.size() - 1;
    tuple<int, int> best(temps[left], temps[right]);
    long long bestDiff =
        llabs(static_cast<long long>(temps[left]) + temps[right] - target);

    while (left < right) {
        long long sum = static_cast<long long>(temps[left]) + temps[right];
        long long diff = llabs(sum - target);

        if (diff < bestDiff) {   // strict: keeps the first pair found on ties
            bestDiff = diff;
            best = make_tuple(temps[left], temps[right]);
        }

        if (sum < target) ++left;         // need a larger sum
        else if (sum > target) --right;   // need a smaller sum
        else break;                       // exact match
    }
    return best;
}

int main() {
    const vector<vector<int>> inputs = {
        {10, 22, 28, 29, 30, 40},
        {1, 3, 5, 9},
        {1, 2},
        {-4, -1, 2, 6},
        {10, 20, 30}
    };
    const vector<long long> targets = {54, 8, 100, 3, 5};
    const vector<tuple<int, int>> expected = {
        {22, 30}, {3, 5}, {1, 2}, {-4, 6}, {10, 20}
    };

    for (size_t i = 0; i < inputs.size(); ++i) {
        tuple<int, int> result = closestPair(inputs[i], targets[i]);
        cout << "Test " << i + 1 << ": got (" << get<0>(result) << ", "
             << get<1>(result) << "), expected (" << get<0>(expected[i])
             << ", " << get<1>(expected[i]) << ")"
             << (result == expected[i] ? "  PASS" : "  FAIL") << '\n';
    }
    return 0;
}
