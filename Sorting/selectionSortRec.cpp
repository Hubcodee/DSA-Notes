
#include<bits/stdc++.h>
using namespace std;

// // Semi Recursive
// void selectSorting(vector<int> &arr, int i, int n){
    
//     if (i == n-1) return;

//     int minIdx = i;
//     for (int j= i+1; j<n; j++){
//         if (arr[j] < arr[minIdx]){
//             minIdx = j;
//         }
//     }
//     swap(arr[i], arr[minIdx]);
//     selectSorting(arr, i+1, n);
// }

// void selectSort(vector<int> &arr, int n){
//     selectSorting(arr, 0, n);
// }

// Recursive function to find index of minimum element in arr[i..n-1]
int findMinIdx(vector<int> &arr, int i, int n, int minIdx){
    if (i==n) return minIdx;
    if(arr[i]<arr[minIdx]) minIdx = i;
    return findMinIdx(arr, i+1, n, minIdx);
}

void selectSorting(vector<int> &arr, int i, int n){
                                                                                                                                            w nhjjjjj
    if (i == n-1) return;
    // Function to find index of minimum element in arr[i..n-1]
    int minIdx = findMinIdx(arr, i, n, i);
    swap(arr[i], arr[minIdx]);
    selectSorting(arr, i+1, n);
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for (int i=0; i<n; i++){
        cin >> arr[i];
    }
    // selectSort(arr, n); // Semi Recursive
    selectSorting(arr, 0, n); //Fully Recursive
    for (auto it : arr){
        cout << it <<" ";
    }
}
