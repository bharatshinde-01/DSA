#include <iostream>
using namespace std;
int main (){
    int n = 18;
    if ( n >= 0){
        cout << "Positive number !\n";
    }
    else {
        cout << "Negative number !\n";
    }
    // Find character lowercase or uppercase 
    char ch ;
    cout << "Enter a Char :";
    cin >> ch;
    if(ch >= 65 && ch <= 90){
        cout << "Uppercase latter !";
    }
    else if (ch >=97 && ch <=123){
        cout << "Lowercase latter !";
    }
    else {
        cout << "Invalid character !";
    }

}