#include<bits/stdc++.h>
using namespace std;

bool f(int i, string &s, int n){
    if (i>=n/2) return true;
    if (s[i]!=s[n-i-1]) return false;
    f(i+1, s, n);
    return true;
}
int main(){
    string s = "aamadam";
    int n = s.size();
    cout << f(0, s, n);
    return 0;
}