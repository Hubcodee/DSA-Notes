#include<bits/stdc++.h>
using namespace std;
int arrr[100000000];
int *precompute(int sizeofarr, int *arr){
    int *hasharr = new int[sizeofarr]();
    for (int i=0; i<sizeofarr; i++){
        hasharr[arr[i]]+=1;
    }
    return hasharr;
}

int getFrequency(int number, int *freqarr){
    return freqarr[number];
}

int main(){
    int arrr2[100000000000];
    int sizeofarr;
    cin >> sizeofarr;
    int arr[sizeofarr];
    for (int i=0; i<sizeofarr; i++){
        cin >> arr[i];
    }
    int *freqarr = precompute(sizeofarr, arr);
    for (int i=0; i<sizeofarr; i++){
        cout << freqarr[i] << " ";
    }
    cout << endl;
    cout << getFrequency(4, freqarr);
    return 0;
}