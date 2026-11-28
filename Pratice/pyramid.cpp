#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for(int i = 0; i < 5; i++){
        for(int j = 1; j <= n - i - 1; j++){
            cout<<" ";
        }
        for(int l = 0; l < i + 1; l ++){
            cout<<"*";
        }
        for(int e = i; e >= 1; e --){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;
}