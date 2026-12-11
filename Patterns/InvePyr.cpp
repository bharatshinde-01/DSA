#include <iostream>
using namespace std;
int main (){
    int num ; 
    cout<<"Enter number :";
    cin>>num;
    for(int i = 0; i < num ; i ++){
        for(int j = 0; j < i ; j ++){
            cout<<"   ";
        }
        for(int l = 0; l < num - i  ; l ++){
            cout<<" * ";
        }
        for(int j = 0 ; j < num - i - 1; j ++){
            cout<<" * ";
        }
        cout<<"\n";

    }
}