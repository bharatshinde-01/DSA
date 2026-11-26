// 1 2 3 4 
// 1 2 3 4  
// 1 2 3 4  
// 1 2 3 4  

#include <iostream>
using namespace std;
 int main (){
    int n = 4;
    for (int i = 0; i < n; i++) { // outer loop 
        char ch = 'A';
        for (int j = 0; j < n; j++) { // inner loop F
           
            cout<<ch;
             ch = ch + 1;
        }
        cout << endl;
    }
    return 0;
 }