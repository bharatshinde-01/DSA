#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ;
    bool isPrime = true ;
    cout << "Enter number :";
    cin >> n;
    for (int i = 2; i*i <= n; i++) {
        if(n % i == 0){ //non prime number 
            isPrime = false ;
            break; 
        }
    }
    if (isPrime == true ){
        cout << "Prime number !";
    }
    else{
        cout << "Not prime number !";
    }
    // isPrime -> true then prime number 
    // isPrime -> flase then is not prime number 
    return 0;
}