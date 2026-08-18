#include<bits/stdc++.h>
using namespace std;

void bubbleSorting(vector<int> &arr, int n){
    for(int i=0;i<n;i++){
        int didSwap=0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                didSwap=1;
            }
        }
        if (didSwap==0){
            break;
        }
        cout<<"Runs"<<endl;
    }
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    bubbleSorting(arr,n);
    for(auto it: arr){
        cout << it << " ";
    }
}