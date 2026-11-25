#include <iostream>
using namespace std;
int main (){
    int add = 0 ;
    int count = 1;
    int n ;
    cout << "Enter number :";
    cin >> n;
    while (count <= n){
        cout << count<<"  " ;
        add +=count;
        count ++;
    }
    cout << endl <<"Sum using while loop :"<<add <<endl;
    // int sum = 0;
    // cout << endl;
    // for (int i = 1; i <= n; i++) {
    //     cout << i <<"  ";
    //     sum += i;
    // }
    // cout << endl;
    // cout << "Sum of number is :"<<sum<<endl;

}