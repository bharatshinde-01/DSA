#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 4;
    for( int i = 1 ; i <= n ; i +uu+){ // outer loop for printing lines 

        for(int j = 1; j <= n - i ; j++){
            cout<<"*";                  // print spacesss 
        }

        for(int l = 1; l < i; l++){
            cout<<l;                    // print first triangle
        }

        for(int j = i; j >= 1; j--){
            cout<<j;                    // print second triangle in backword 
        }
        cout<<endl;

    }
    return 0;
}