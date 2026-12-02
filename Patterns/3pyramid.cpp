#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for(int i = 0; i < n; i ++){
        for(int j = 0; j < n - i -1; j++){
            cout<<"   ";
        }
        for(int m = 0; m < i +1; m++){
            cout<<" * ";
        }
        for(int l = 1; l <= n-n+i; l++){
            cout<<" * ";
        }
        cout<<"\n";
    }
    return 0;
}