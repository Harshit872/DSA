#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int maxScore(vector<int>& arr, int k) {
        int lsum = 0, rsum = 0, maxsum = 0;

        for (int i = 0; i < k; i++) {
            lsum += arr[i];
        }

        maxsum = lsum;
        int rindex = arr.size() - 1;

        for (int i = k - 1; i >= 0; i--) {
            lsum -= arr[i];
            rsum += arr[rindex];
            rindex--;
            maxsum = max(maxsum, lsum + rsum);
        }

        return maxsum;
    }
};

int main() {
    Solution sol;

    vector<int> arr = {1, 2, 3, 4, 5, 6, 1};
    int k = 3;

    cout << "Maximum Score: " << sol.maxScore(arr, k) << endl;

    return 0;
}