// 1 1 1 1 
// 2 2 2 
// 3 3 
// 4 
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 4;
                            //char ch = 'A';
    for(int i = 0 ; i < n ; i ++ ){
        for (int j = 0 ; j <i ; j++){
            cout<<" ";
        }
        for( int j = 0; j <n - i ; j++){
            cout<<(i+1) ;
        }
                            // ch++;
        cout<<endl;
    }
    return 0;
}