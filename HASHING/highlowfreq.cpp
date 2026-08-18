#include<bits/stdc++.h>
using namespace std;

pair<int,int> get_max_min(unordered_map<int,int> &mpp){
    int maxi = INT_MIN;
    int mini = INT_MAX;
    int maxi_ele = 0;
    int mini_ele = 0;
    for(auto it:mpp){
        if (it.second>maxi){
            maxi = it.second;
            maxi_ele = it.first;
        }

        if(it.second<mini){
            mini=it.second;
            mini_ele=it.first;
        }
    }
    return {mini_ele, maxi_ele};
}

int main(){
    int size;
    cin>>size;
    vector<int> arr(size,0);
    unordered_map<int,int> mpp;
    for(int i=0; i< size; i++){
        cin>>arr[i];
        mpp[arr[i]]++;        
    }
    auto ans = get_max_min(mpp);
    cout<<"MIN=>"<<ans.first<<"|"<<"MAX=>"<<ans.second;
    return 0;    
}