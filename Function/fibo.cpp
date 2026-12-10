#include <iostream> 
using namespace std;
void fibo (int n){
    int a = 1, b = 1;
    for(int i = 0; i <= n ; i++){
        cout<<a<<"  " ;
        int next = a + b;
        a = b;
        b = next;
    }
}
int main(){
    int n ;
    cin>>n;
    fibo(n);
}