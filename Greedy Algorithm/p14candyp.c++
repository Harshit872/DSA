#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        if (n == 0) return 0;

        int sum = 1;
        int i = 1;

        while (i < n) {
            // Case 1: Flat surface (barabar ratings)
            if (ratings[i] == ratings[i - 1]) {
                sum += 1;
                i++;
                continue;
            }

            // Case 2: Increasing slope
            int peak = 1;
            while (i < n && ratings[i] > ratings[i - 1]) {
                peak += 1;
                sum += peak;
                i++;
            }

            // Case 3: Decreasing slope
            int down = 1;
            while (i < n && ratings[i] < ratings[i - 1]) {
                sum += down;
                i++;
                down++;
            }

            // Agar down slope ka peak bada hai, toh difference add kar do
            if (down > peak) {
                sum += (down - peak);
            }
        }

        return sum;
    }
};

int main() {
    Solution sol;

    // Example test case from video
    vector<int> ratings = {1, 3, 2, 1};

    int minCandies = sol.candy(ratings);
    cout << "Minimum candies required: " << minCandies << endl;

    return 0;
}