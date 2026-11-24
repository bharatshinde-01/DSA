
// Psiudo code
// 1. Input n number 
// 2. if n % 2 == 0 
    // print Even number 
    // else 
    //  print odd number 
// 3.end

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 10;
    if( n % 2 == 0){
        cout << "Even number ",n;
    }
    else {
        cout << "Odd number ",n;
    }
    return 0;
}