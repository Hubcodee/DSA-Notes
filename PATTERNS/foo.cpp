#include <bits/stdc++.h>
using namespace std;

void pattern8(int n){
    /*
    **********
    ****  ****
    ***    ***
    **      **
    *        *
    *        *
    **      **
    ***    ***
    ****  ****
    **********
    */
    for (int i=0; i<n; i++){
        for (int j=0; j<(n-i); j++){
            cout << "*"; 
        }
        for (int j=0; j<i; j++){
            cout<<" ";
        }
        for (int j=0; j<i; j++){
            cout<<" ";
        }
        for (int j=(n-i); j>0; j--){
            cout << "*"; 
        }
        cout<<endl;
    }
    for (int i=0; i<n; i++){
        for (int j=0; j<=i; j++){
            cout << "*"; 
        }
        for (int j=0; j<n-i-1; j++){
            cout<<" ";
        }
        for (int j=n-i-1; j>0; j--){
            cout << " "; 
        }
        for (int j=0; j<=i; j++){
            cout << "*";
        }
        cout<<endl;
    }

}

int main(){
    int n;
    cin >> n;
    pattern8(n);
    return 0;    
}