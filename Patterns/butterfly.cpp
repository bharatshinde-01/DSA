//  *                          *                
//  *  *                    *  * 
//  *  *  *              *  *  * 
//  *  *  *  *        *  *  *  * 
//  *  *  *  *  *  *  *  *  *  *        
//  *  *  *  *  *  *  *  *  *  * 
//  *  *  *  *        *  *  *  * 
//  *  *  *              *  *  * 
//  *  *                    *  * 
//  *                          * 

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n = 5;
    for(int i = 0 ; i < n ; i ++){
        for(int j = 0; j < i+1; j ++){
            cout<<" * ";
        }
        for(int k = 0 ; k <= n - i- 2; k ++){
            cout<<"   " ;
        }
        for(int j = 0; j < n -i -1; j++){
            cout<<"   ";
        }
        for(int l = 0 ; l <= i ; l ++){
            cout<<" * ";
        }
        cout<<"\n";
        
    }

    for(int i = 0; i < n ; i ++){
        for (int j = 0; j < n - i  ; j ++){      // n - i -1 ;
            cout<<" * ";
        }
        for(int k = 0 ; k < i; k ++){            // i + 1 ;
            cout<<"   ";
        }
        for(int m = 0; m < i ; m++){             // i + 1 ;
            cout<<"   " ;
        }
        for(int j = 0; j < n - i ; j ++){         // n - i - 1;
            cout<<" * ";
        }
        cout<<"\n";

    }
    return 0;
}



//  *                          *        
//  *  *                    *  * 
//  *  *  *              *  *  * 
//  *  *  *  *        *  *  *  *    second loop -1 and + 1 then print this pattern 
//  *  *  *  *  *  *  *  *  *  * 
//  *  *  *  *        *  *  *  * 
//  *  *  *              *  *  * 
//  *  *                    *  * 
//  *                          * 