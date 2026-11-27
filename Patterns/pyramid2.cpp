#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for(int i = 0; i < 5; i ++){

        for(int j = 0; j <n-i-1; j ++){
            cout<<"*";
        }
        for(int j = 1; j <= i + 1 ; j++){
            cout<<j;
        }
        for(int l = i; l >= 1  ; l--){
            cout<<l<<"  " ;
        }
        cout<<endl;
    }
    return 0;
}