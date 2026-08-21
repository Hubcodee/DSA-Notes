#include <bits/stdc++.h>
using namespace std;

// Partition function: places pivot in correct position
int f(vector<int> &arr, int low, int high) {
    int i = low;              // left pointer
    int j = high;             // right pointer
    int pivotValue = arr[low]; // choose pivot as first element

    // Rearrange elements around pivot
    while (i < j) {
        // Move i forward until we find element greater than pivot
        while (arr[i] <= pivotValue && i <= high) i++;

        // Move j backward until we find element smaller/equal to pivot
        while (arr[j] > pivotValue && j >= low) j--;

        // Swap elements if pointers haven't crossed
        if (i < j) swap(arr[i], arr[j]);
    }

    // Place pivot in its correct sorted position
    swap(arr[low], arr[j]);

    return j; // return pivot's final index
}

// Recursive QuickSort function
void qs(vector<int> &arr, int low, int high) {
    if (low < high) {
        // Partition the array and get pivot index
        int partitionIdx = f(arr, low, high);

        // Recursively sort left subarray
        qs(arr, low, partitionIdx - 1);

        // Recursively sort right subarray
        qs(arr, partitionIdx + 1, high);
    }
}

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);

    // Input array
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Apply QuickSort on full array
    qs(arr, 0, n - 1);

    // Output sorted array
    for (auto it : arr) {
        cout << it << " ";
    }
}
