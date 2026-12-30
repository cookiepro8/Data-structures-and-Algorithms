#include <bits/stdc++.h>
using namespace std;

int main() {

    int k = 2;
    vector<int> nums = {1, 1, 2, 2, 2, 3, 3, 4};
    unordered_map<int, int> mpp;
    for(auto it: nums){
        mpp[it]++;
    }
    
    vector<pair<int, int>> v(mpp.begin(), mpp.end());
    
    sort(v.begin(), v.end(), [](auto &a, auto &b){
        if(a.second == b.second){
            return a.first < b.first;
        }
        return a.second > b.second;
    });
    
    
    int ans = -1;
    if(v.size() >= 2 && v[0].second != v[1].second){
        ans = v[1].first;
    }
    cout << ans;
}
/*
If need K-th frequency, then logic:
    int ans = -1;
    int prevfreq = -1;

    for(int i =0; i<v.size(); i++)
    {
        if(v[0].second != prevfreq){
        k--;
        prevfreq = v[0].second;
        }

        if(k == 0){
            ans = v[i].first;
        }
}
*/