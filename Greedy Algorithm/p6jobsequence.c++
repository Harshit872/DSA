#include <iostream>
#include<vector>
#include <algorithm>
using namespace std;

struct job
{
    int id;
    int deadline;
    int profit;
};

bool comparejobs(job a, job b){
    return (a.profit > b.profit);
}

pair <int,int> jobSequncing(vector<job> &jobs){
    int n = jobs.size();
    sort(jobs.begin(), jobs.end(), comparejobs);
    int totalp = 0;
    int count = 0;
    int maxdeadline = -1;
    for(int i = 0; i < n; i++){
        maxdeadline = max(maxdeadline, jobs[i].deadline);
    }
    vector<int> slot(maxdeadline + 1, -1);
    for(int i= 0 ; i < n ; i++){
        for(int j = jobs[i].deadline ; j >0 ; j--){
            if(slot[j] == -1){
                slot[j] = jobs[i].id;
                totalp += jobs[i].profit;
                count++;
                break;
            }
        }
    }
    return {count,totalp};

}

int main(){
    vector<job> jobs = {
        {1, 4, 20},
        {2, 5, 60},
        {3, 6, 70},
        {4, 6, 65},
        {5, 4, 25},
        {6, 2, 80},
        {7, 2, 10},
        {8, 2, 22}
    };
    pair<int,int> result = jobSequncing(jobs);
    cout<<"\nNumber of jobs done: "<<result.first<<"\nTotal profit: "<<result.second<<endl;


}



