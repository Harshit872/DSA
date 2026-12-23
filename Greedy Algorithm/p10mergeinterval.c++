#include <iostream>
#include <vector>
#include <algorithm> // sort() aur max() ke liye

using namespace std;

// Merge Overlapping Intervals (Optimal Approach)
vector<vector<int>> mergeIntervals(vector<vector<int>>& intervals) {
    vector<vector<int>> mergedIntervals;

    // Edge case: Agar input array khali hai toh khali vector return karo
    if (intervals.size() == 0) {
        return mergedIntervals;
    }

    // Step 1: Saare intervals ko start time ke ascending order mein sort karo
    sort(intervals.begin(), intervals.end());

    // Step 2: Pehle interval ko temporary interval maan lo
    vector<int> tempInterval = intervals[0];

    // Step 3: Saare intervals par ek linear loop chalao
    for (auto it : intervals) {
        // Agar current interval ka start, tempInterval ke end se chhota ya barabar hai -> Overlap!
        if (it[0] <= tempInterval[1]) {
            // Dono ke end times ka maximum le lo taaki interval sahi se merge ho
            tempInterval[1] = max(it[1], tempInterval[1]);
        } 
        else {
            // Overlap nahi hua -> pichla tempInterval final answer mein daal do
            mergedIntervals.push_back(tempInterval);
            // Current interval ko naya tempInterval bana do
            tempInterval = it;
        }
    }

    // Step 4: Loop khatam hone ke baad last bacha hua tempInterval bhi answer mein add karo
    mergedIntervals.push_back(tempInterval);

    return mergedIntervals;
}

int main() {
    // Example input (unsorted order mein de rahe hain taaki sorting bhi test ho jaye)
    vector<vector<int>> intervals = {
        {1, 3}, {8, 9}, {2, 6}, {15, 18}, {9, 11}, {16, 17}
    };

    // Function call
    vector<vector<int>> result = mergeIntervals(intervals);

    // Final Merged Intervals print karo
    cout << "Merged Intervals:" << endl;
    for (auto interval : result) {
        cout << "[" << interval[0] << ", " << interval[1] << "] ";
    }
    cout << endl;

    return 0;
}