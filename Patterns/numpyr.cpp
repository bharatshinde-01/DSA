#include <iostream>
using namespace std;
int main(){
    int num = 5;
    for(int i = 0 ;i < num ; i ++){
        for(int j = 1; j < i + 2 ; j++){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
    cout<<"\n\n";
    for(int i = 0; i < num ; i++){
        for(int j = 1; j <= num - i ; j++){
            cout<<j<<" ";
        }
        cout<<"\n";
    }
}