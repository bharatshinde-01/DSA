#include <iostream>
using namespace std;
int main (){
    int n;
    cout<<"Enter n number :";
    cin>>n;
    for(int i = 0; i < n ; i++){
        for(int j = 0; j < n - i -1; j++){
            cout<<"   ";
        }
        for(int l = 0; l < i + 1; l ++){
            cout<<" * ";
        }
        for(int m = 0; m < i ; m++){
            cout<<" * ";
        }
        cout<<"\n";
    }
}