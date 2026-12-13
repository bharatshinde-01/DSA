#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for(int i = 0; i < n ; i++){
        for(int j = 1; j <= i+1 ; j++){
            if(j == 1 || j == i + 1 || i == n -1){
                cout<<j<<" ";
            }else{
                cout<<"  ";
            }
        }
        cout<<"\n";
    }
    return 0;
}