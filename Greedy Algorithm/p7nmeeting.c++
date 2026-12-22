#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

struct meeting
{
    int start;
    int end;
    int pos;

};

bool compare(meeting a, meeting b){
    if (a.end < b.end) return true;
    else if (a.end > b.end) return false;
    return a.pos <b.pos;
}

int maxmeetings(vector<int> &start ,vector<int> &end){
    int n = start.size();
    if(n== 0) return 0;
    vector<meeting> meetings(n);
    for(int i = 0 ; i < n ; i++){
        meetings[i].start = start[i];
        meetings[i].end = end[i];
        meetings[i].pos = i+1;
    }
    sort(meetings.begin(), meetings.end(), compare);
    int count = 1;
    int freetime = meetings[0].end;
    vector<int> order;
    order.push_back(meetings[0].pos);
    for(int i = 1 ; i < n ; i++){
        if(meetings[i].start > freetime){
            count++;
            freetime = meetings[i].end;
            order.push_back(meetings[i].pos);

        }
    }
    cout << "Order of Meetings (1-based positions): ";
    for (int pos : order) {
        cout << pos << " ";
    }
    cout << endl;

    return count;


}
int main() {
    // Example input (Video wala hi data)
    vector<int> start = {0, 3, 1, 5, 5, 8};
    vector<int> end   = {5, 4, 2, 9, 7, 9};

    // Function call
    int totalMeetings = maxmeetings(start, end);

    // Final Result print karo
    cout << "Maximum Meetings Performed: " << totalMeetings << endl;

    return 0;
}

