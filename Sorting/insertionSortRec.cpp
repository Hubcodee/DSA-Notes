#include <bits/stdc++.h>
using namespace std;

void putInCorrectPlace(vector<int> &arr, int j) {
    if (j <= 0 || arr[j-1] <= arr[j]) return; // stop if at start or already in order
    swap(arr[j-1], arr[j]);
    putInCorrectPlace(arr, j-1); // keep shifting left
}

void insertionSorting(vector<int> &arr, int i, int n) {
    if (i == n) return; // base case
    putInCorrectPlace(arr, i); // insert arr[i] into correct place
    insertionSorting(arr, i+1, n); // recurse for next element
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    insertionSorting(arr, 1, n); // start from index 1
    for (auto it : arr) {
        cout << it << " ";
    }
}
