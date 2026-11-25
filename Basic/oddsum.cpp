#include <bits/stdc++.h>
using namespace std;

int main() {
    int n , odd = 0,sum = 0;
    int count = 1;
    cout << "Enter n number :";
    cin>>n;
    for (int i = 1; i <= n; i++) {
        if(i%2!= 0){
            odd +=i;
        }
    }
    cout << "Sum of odd numbers is :"<<odd<<endl;
    while (count <= n) {
        if(count % 2 != 0){
            sum += count;
        }
        count ++;
    }
    cout << "Sum using while loop :"<<sum<<endl;
    return 0;
}