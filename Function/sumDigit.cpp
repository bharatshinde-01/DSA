#include <iostream>
using namespace std;
void SumD(int a ){
    int sum = 0;
    while (a > 0){
        int dig = a % 10;
        sum = sum + dig;
        a = a / 10;
    }
    cout<<"Sum of digit is :"<<sum;
}
int main(){
    int n;
    cout<<"Enter number to sum of digits   :";
    cin>>n;
    SumD(n);
    return 0;
}