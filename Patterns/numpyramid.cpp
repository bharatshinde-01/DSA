#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for(int i = 0; i < 5; i++){
        for(int j = 0; j < n - i - 1; j ++){ // For first spaces ex n - i - 1 =    5 - 0 - 1 = 4 then print 4 spaces 
            cout<<" ";
        }
        for (int j = 1; j <= i + 1 ; j++){
            cout<<j;
        }
        for (int j = i; j >= 1 ;j --){
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}