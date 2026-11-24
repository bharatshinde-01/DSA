#include <iostream>
using namespace std;
int main(){
    cout << "Hello world"<<endl;
    cout<<"Bharat " <<"Shinde"<<"\n";
    int age = 25 ;
    char ch = 'A';
    cout <<sizeof(age) << "\n" << sizeof(ch)<<endl;
    float PI = 3.14f;
    cout<<sizeof(PI);
    bool safe = true ; // print true value in 1
    cout<<endl<<safe;
    bool notsafe = false; // print false value in 0 
    cout<<endl<<notsafe;
    return 0;
}