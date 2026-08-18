#include<bits/stdc++.h>
using namespace std;

int main(){
    string s;
    int queries;
    char query;
    cin >> s;
    cin >> queries;
    int *arr = new int[256];
    for (int i=0; i<sizeof(s); i++){
        arr[s[i]-'a']+=1;
    }
    while(queries--){
        cin >> query;
        cout << query << "=>" << arr[query-'a'] << endl;
    }
    return 0;
}