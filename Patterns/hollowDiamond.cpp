#include <iostream>
using namespace std;
int main (){
    int n ;
    cout<<"Enter n :";
    cin>>n;
    for(int i = 0; i < n; i ++){        // First outer loop 
        for(int j = 0 ; j < n - i -1; j ++){        // Printing spaces 
            cout<<"  " ;
        }
        cout<<" * ";                // Print 1st Star 
        if (i != 0 ){
            for(int k = 0 ; k < 2 * i -1 ; k ++){      // Printing odd number of inner spaces ( 1 , 3, 5) 
                cout<<"  ";
            }
            cout<<" * ";            // Print 2nd Stars 

        }
        cout<<endl;
    }
    for (int i = 0 ; i < (n -1); i ++){     // Second outer loop 
        for(int j = 0; j < i + 1 ; j ++){           // Print Leading  Spaces 
            cout<<"  ";
        }
        cout<<" * ";                // Print 1st Stars 
        if(i != n -2)                   // print inner spaces and 2nd star 
        {
            for (int k = 0 ; k < 2 * ( n -i -2 ) -1 ; k ++){
                cout<<"  " ;            // Print Dicreasing inner space 
            }
            cout<<" * " ;               // Print wnd star 
        }
        cout<<endl;
    }
    return 0 ; 
}