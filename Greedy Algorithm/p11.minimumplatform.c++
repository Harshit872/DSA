#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int findminimumplatform(vector<int> &arr , vector<int> &dep){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    sort(dep.begin(),dep.end());
    int i = 0 , j = 0,cnt = 0 , maxcnt =0;
    while(i<n){
        if(arr[i] <= dep [j]){
            cnt++;
            i++;
            
        }
        else{
            cnt--;
            j++;
        }
        maxcnt = max(maxcnt,cnt);

    }
    return maxcnt;


}

int main(){
    vector <int> arr= {900, 945, 955, 1100, 1500, 1800};
    vector <int> dep = {920, 1200, 1130, 1150, 1900, 2000};

    int minp = findminimumplatform(arr,dep);
    cout<<"Minimum Number of platform Required:"<<minp<<endl;
    return 0;

}
