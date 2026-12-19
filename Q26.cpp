#include <bits/stdc++.h>
using namespace std;

// Segregate evens to the front (same-direction Lomuto partition)
vector<int> segregateEvens(vector<int> arr) {
    int slow = 0;                                // next slot for an even number
    for (int fast = 0; fast < (int)arr.size(); fast++) {
        if (arr[fast] % 2 == 0) {                // works for 0 and negative evens
            swap(arr[slow], arr[fast]);
            slow++;
        }
    }
    return arr;
}

int main() {
    vector<int> r = segregateEvens({3, 1, 2, 4, 7, 6});
    for (int x : r) cout << x << " ";            // 2 4 6 1 7 3
    cout << endl;
    return 0;
}
