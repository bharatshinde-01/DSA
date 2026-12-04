#include <iostream>
using namespace std;
int Sum (int n){
    int sum = 0;
    for(int i = 0; i <= n ; i ++){
        sum +=i;
    }
    return sum;
}
void Nsum(int n) {
    int sum = 0;
    for(int i = 0; i<= n ; i++){
        sum+= i;
    }
    cout<<"\nSum of 1 to "<<n<<" is :"<<sum;
}
int main(){
    int n ;
    cout<<"Enter a number :";
    cin>>n;
    cout<<"Sum of 1 to "<<n<<" is :" <<Sum(n);
    Nsum(n);
}