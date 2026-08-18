#include<bits/stdc++.h> 
using namespace std;

int main(){

    int size;
    cin>>size;
    int * arr1 = new int[size];
    for(int i=0; i<size; i++){
        cin>>arr1[i];
    }

    //precompute
    unordered_map<int, int> mpp;
    for(int i=0; i<size; i++){
        mpp[i]++;
    }

    for(auto it:mpp){
        cout<<it.first<<"->"<<it.second<<endl;
    }

    int q;
    cin>>q;
    while(q--){
        int number;
        cin>>number;
        cout << number << "=>" << mpp[number] << endl;
    }

    return 0;
}