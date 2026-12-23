#include <bits/stdc++.h>
using namespace std;

bool compareIntervals(const vector<int> &a, const vector<int> &b) {
    return a[1] < b[1]; // Sort by end time
}

int eraseOverlapIntervals(vector<vector<int>> &intervals){
    int n = intervals.size();
    if(n== 0) return 0;
    sort(intervals.begin() , intervals.end() , compareIntervals);
    int cnt = 1;
    int Endtime = intervals[0][1];
    for(int i = 1 ; i < n ; i++){
        if(intervals[i][0] >= Endtime){
            cnt++;
            Endtime = intervals[i][1];
        }
    }
    return n -cnt;
}

int main() {
    // Example 1 (Video ka main dry run example)
    vector<vector<int>> intervals1 = {
        {0, 5}, {3, 4}, {1, 2}, {5, 9}, {5, 7}, {7, 9}
    };
    cout << "Example 1 - Minimum Removals: " << eraseOverlapIntervals(intervals1) << endl;

    // Example 2 (Video ka pehla example)
    vector<vector<int>> intervals2 = {
        {1, 2}, {2, 3}, {3, 4}, {1, 3}
    };
    cout << "Example 2 - Minimum Removals: " << eraseOverlapIntervals(intervals2) << endl;

    return 0;
}

