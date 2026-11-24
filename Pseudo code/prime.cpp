// Pseudo code 
// 1 . Input n 
// 2. i = 2 
// 3. while i <= ( n -1)
    // if n % i == 0 
    // print non prime 
    // exit 
    // else 
    // i += 1
// 4 . print prime number 
// 5 . exit 


#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ;
    cout << "Enter number :";
    cin >> n;
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            count ++;
    }
    }
    if (n <= 1){
        cout << "Not prinme number "<<n;  
    }
    else if (count == 2) {
        cout << "Prime number :"<<n;
    } else {
        cout << "Not prime number :"<<n;
    }
    return 0;

}