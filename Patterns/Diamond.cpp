#include <iostream>
using namespace std;
int main(){
    int n = 5;
    for(int i = 0; i < n ;  i ++){
        for(int j = 0; j < n - i - 1; j ++){
            cout<<" ";
        }
        for(int l = 1; l <= i+1; l++){
            cout<<"*";
        }
        for(int e = i; e >= 1; e--){
            cout<<"*";
        }
        cout<<"\n";
    }
    for (int i = n -2; i >= 0 ; i --){
        for(int j = 0; j < n - i - 1; j ++) {
            cout<<" ";
        }
        for( int l = 1; l <= i +1; l ++){
            cout<<"*";
        }
        for(int v = i; v >= 1; v--){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;
}