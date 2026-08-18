#include<bits/stdc++.h>
using namespace std;

void fn(int i, int N){
    if (i<1) return;
    fn(i-1, N);
    cout << i << " ";
}
int main(){
    int i=0;
    int N;
    cin>>N;
    fn(N,N);
    return 0;
}