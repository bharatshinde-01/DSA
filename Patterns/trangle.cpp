//  1  *           2  1         3  A            4  1
//     * *            2 2          B B             1 2 
//     * * *          3 3 3        C C C           1 2 3 
//     * * * *        4 4 4 4      D D D D         1 2 4 5 

#include <bits/stdc++.h>
using namespace std;
                        // 1 , 2 and 3 
int main() {
    int n ; 
    cout<<"Enter n :";
    cin>>n;                 // char ch = 'A'
    for (int i = 0; i < n; i++) {   
        for(int j = 0; j <1+ i; j++){                     // Heare is tha main logic of all this trangles 
            cout<<(i+1)<<"  ";      // cout<< "* "; and cout<< i << " " ;
        }
        cout<<endl;
                            // ch++;  
    }
    return 0;
}

        // 4
        // main code of 4th trangel is 
        
        // for (int i = 0 ; i < n; i++){
        //      for(int j = 0; j < i + 1  ; j ++){       // j < i + 1;
        //          cout<<(j+1) <<"  ";                  // print j if j = 0 then print j + 1 
        //      }
        //     cout<<endl;
        //  }