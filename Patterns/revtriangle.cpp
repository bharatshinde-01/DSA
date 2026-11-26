// 1
// 2 1 
// 3 2 1 
// 4 3 2 1 

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    char ch = 'A';
    for (int i = 0; i <n ; i++) {
        for( int j = 1+i ; j > 0 ; j --){ // runs backword 
                                    //  char ch = ('A' + j -1); for Character triangle print 
            cout<<j<< "  " ;
        }
        cout<<endl;
    }
    return 0;
}