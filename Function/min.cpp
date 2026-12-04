#include <iostream>
using namespace std;
void MIN(int a , int b){
    if(a < b){
        cout<<"B is greater !"<<"\n";
    }else {
        cout<<"Ais greater !"<<"\n";
    }
}
int MINN(int a , int b ){
    if(a < b ){
        cout<<"B is GREATER ! "<<"\n";
        return 0;
    }else {
        cout<<"A is GREATER ! " <<"\n";
        return 0;
    }
}
int main(){
    int a , b ;
    cout<<"Enter A :";
    cin>>a;
    cout<<"Enter B :";
    cin>>b;
    MIN(a,b);
    cout<<MINN(a,b);
    return 0;
}