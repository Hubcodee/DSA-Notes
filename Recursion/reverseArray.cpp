#include<bits/stdc++.h>
using namespace std;

// void reverseArray(int *arr, int i,  int N){
//     if (i==N) return;
//     reverseArray(arr, i+1, N);
//     cout << arr[i] << " ";
// }

void reverseArray1(int *arr, int l, int r){
    int temp;
    if (l==r) return;
    temp = arr[l];
    arr[l] = arr[r];
    arr[r] = temp;
    reverseArray1(arr, l+1, r-1);
}
// using single variable
void reverseArray2(int *arr, int i, int n){
    int temp;
    if (i>=n/2) return;
    temp = arr[i];
    arr[i] = arr[n-i-1];
    arr[n-i-1] = temp;
    reverseArray2(arr, i+1, n);
}

int main(){
    int arr[5] = {1,4,55,2,6};
    int l = 0, r = 4;
    // reverseArray1(arr, l, r);
    reverseArray2(arr, 0, 5);
    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }
    return 0;
}