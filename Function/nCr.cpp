#include <bits/stdc++.h>
using namespace std;
int fact(int n){
    int f = 1;
    for(int i = 1; i <= n;i++){
        f *= i;
    }
    return f;
}
int nCr(int a, int b){
    int d = fact(a);
    int e = fact(b);
    int c = fact(a-b);
    return d / (e * c);
}
int main() {
    int n , r;
    cout<<"Enter n :";
    cin>>n;
    cout<<"Enter r :";
    cin>>r;
    cout<<"nCr is :"<<nCr(n,r);
    return 0;
}