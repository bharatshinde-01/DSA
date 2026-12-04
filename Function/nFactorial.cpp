#include <iostream>
using namespace std;
int FACT (int n ){
    int fact = 1;
    for(int i = 1; i <= n ; i++){
        fact *= i;
    }
    return fact;
}
void fact(int n) { 
    int f = 1;
    for(int i = 1; i<= n; i ++){
        f = f * i;
    }
    cout<<"\nFactorial using Void fuction :"<<f;
}
int main(){
    int n;
    cout<<"Enter a number :";
    cin>> n;
    cout<<"Factorial using Int functio :"<<FACT(n);
    fact(n);
}