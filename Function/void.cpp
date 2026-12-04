#include <iostream>
using namespace std;
void hello (int a , int b ) {
    int sum = a + b ;
    cout<<"Sumo of two numbers is thsi :"<<sum;
}
int main (){
    int n1,n2;
    cin >> n1;
    cin>>n2;
    hello(n1,n2);
}