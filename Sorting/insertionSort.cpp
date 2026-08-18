#include<bits/stdc++.h>
using namespace std;

void insertionSorting(vector<int>&arr, int n){
    for(int i=0;i<n;i++){
        int j = i;
        while(j>0 && arr[j-1]>arr[j]){
            swap(arr[j-1], arr[j]);
            j--;
        }
    }
} 

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    insertionSorting(arr,n);
    for(auto it: arr){
        cout << it << " ";
    }
}