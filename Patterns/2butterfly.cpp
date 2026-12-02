#include <iostream>
using namespace std;
int main(){
    int n = 5;
    for(int i = 0; i < 5; i ++){
        for(int j = 0; j < i+1; j++){
            cout<<" * ";
        }
        for(int s = 0; s < n - i -1; s++){
            cout<<"   ";
        }
        for(int w = 0; w < n -i -1; w++){
            cout<<"   ";
        }
        for(int l = 0; l < i+1; l++){
            cout<<" * ";
        }
        cout<<"\n";
    }
    for(int i = 0; i < n ; i++){
        for(int j = 0; j <n- i ; j++){
            cout<<" * ";
        }
        for(int m = 0; m < i ;m++){
            cout<<"   ";
        }
        for(int k = 0; k < i ; k++){
            cout<<"   ";
        }
        for(int l = 0; l <n - i ; l++){
            cout<<" * ";
        }
        cout<<"\n";
    }
    return 0;
}