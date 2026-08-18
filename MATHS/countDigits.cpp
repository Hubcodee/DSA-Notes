#include<bits/stdc++.h>
using namespace std;

//Brute Force
int count_digits_of_number(int n){
    int count = 0;
    while(n!=0){
        n = n/10;
        count++;
    }
    return count;
}

//Optimal
// Calculate the count of digits in 'n'
// using logarithmic operation log10(n) + 1.
int countDigits(int n){
    // Initialize a variable 'cnt' to
    // store the count of digits.(log10(n)+1);
    int cnt = (int)(log10(n)+1);

    // The expression (int)(log10(n)+1)
    // calculates the number of digits in 'n'
    // and casts it to an integer.
    
    // Adding 1 to the result accounts
    // for the case when 'n' is a power of 10,
    // ensuring that the count is correct.
   
    // Finally, the result is cast
    // to an integer to ensure it is rounded
    // down to the nearest whole number.
    
    // Return the count of digits in 'n'.
    return cnt;
}

int main(){
    int n;
    cin >> n;
    // cout << count_digits_of_number(n);
    cout << countDigits(n);
    return 0;
}