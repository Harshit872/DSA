#include <iostream>
#include <vector>
#include <algorithm> // min() aur max() ke liye

using namespace std;

// Insert Interval Algorithm (Optimal O(N) Approach)
vector<vector<int>> insertInterval(vector<vector<int>>& intervals, vector<int>& newInterval) {
    vector<vector<int>> res;
    int n = intervals.size();
    int i = 0;

    // Step 1: Left Segment (jo intervals newInterval ke start hone se pehle hi end ho jate hain)
    while (i < n && intervals[i][1] < newInterval[0]) {
        res.push_back(intervals[i]);
        i++;
    }

    // Step 2: Middle Segment (jo intervals newInterval ke saath overlap kar rahe hain)
    // Overlap condition: current interval ka start <= newInterval ka end
    while (i < n && intervals[i][0] <= newInterval[1]) {
        newInterval[0] = min(newInterval[0], intervals[i][0]); // Minimum start time
        newInterval[1] = max(newInterval[1], intervals[i][1]); // Maximum end time
        i++;
    }
    // Merged (ya non-overlapping) newInterval ko result mein daal do
    res.push_back(newInterval);

    // Step 3: Right Segment (bache hue saare non-overlapping intervals seedha copy kar do)
    while (i < n) {
        res.push_back(intervals[i]);
        i++;
    }

    return res;
}

// Helper function result print karne ke liye
void printIntervals(const vector<vector<int>>& intervals) {
    for (const auto& interval : intervals) {
        cout << "[" << interval[0] << ", " << interval[1] << "] ";
    }
    cout << endl;
}

int main() {
    // Example 1 (Video ka main dry run example - with overlap)
    vector<vector<int>> intervals1 = {{1, 2}, {3, 4}, {5, 7}, {8, 10}, {12, 16}};
    vector<int> newInterval1 = {6, 8};

    vector<vector<int>> result1 = insertInterval(intervals1, newInterval1);
    cout << "Example 1 Result: ";
    printIntervals(result1);

    // Example 2 (Video ka no-overlap example)
    vector<vector<int>> intervals2 = {{1, 2}, {3, 4}, {7, 7}};
    vector<int> newInterval2 = {5, 6};

    vector<vector<int>> result2 = insertInterval(intervals2, newInterval2);
    cout << "Example 2 Result: ";
    printIntervals(result2);

    return 0;
}