#include <bits/stdc++.h>
using namespace std;

void swapping(vector<int> &arr, int i, int j){
    int temp = arr[j];
    arr[j] = arr[i];
    arr[i] = temp;
}

void selectSort(vector<int> &arr, int n){
    for(int i = 0; i <= n-2; i++){
        int minIdx = i;
        for(int j = i; j <=  n-1; j++){
            if(arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }
        swapping(arr, i, minIdx);
    }
}

int main(){
    int n;
    cin >> n;
    vector<int> arr(n);    
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    selectSort(arr, n);
    for(auto it: arr){
        cout << it << " ";
    }
}
