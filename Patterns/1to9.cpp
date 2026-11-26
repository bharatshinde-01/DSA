// 1 2 3 
// 4 5 6 
// 7 8 9

#include <iostream>
using namespace std;
int main (){
    int n ;
    cout <<"Enter n :";
    cin >> n;

    int num = 1 // char num = 'A';  for character pattern 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << num <<"\t";
            num++;
        }
        cout <<endl;
    }
    cout<<"After pattern num value is : "<<num<<endl;
    return 0;
}