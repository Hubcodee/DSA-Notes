#include<bits/stdc++.h>
using namespace std;
// Recursion
// Parameterized Way
void pw(int i, int sum){
    if (i<1){
        cout << sum;
        return;
    }
    pw(i-1, sum+i);
}
// Functional Way
int fw(int n){
    if (n==0) return 0;
    return n + fw(n-1);
}

int main(){
    int N,M, sum = 0;
    cin>>N;
    cin>>M;
    pw(N, sum);
    cout << endl << fw(M);
    return 0;
}