// 1
// 2 3 
// 4 5 6 
// 7 8 9 10 
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 4, num = 1 
                        // char num = 'A'; // print Character Floyds triangle 
    for (int i = 0; i < n; i++) {
        for(int j = i + 1 ; j > 0 ; j --){ // backword => i=1 
            cout<<num<<" " ;
            num++;
        }
        cout<<endl;
    }

    return 0;
}