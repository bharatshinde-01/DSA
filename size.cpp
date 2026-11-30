
#include <bits/stdc++.h>
using namespace std;

              int main() {
     int n ;
                    cout<<"Enter number of words :";
        cin>>n;
    

    while(n--) {
       
            
        
                     string name;
        cin >> name;

        if(name.size() <= 10) {
            cout << name << endl;
        }


        else {
                            cout << name[0] << name.size()-2 << name[name.size()-1] << endl;
        }


    }

    return 0;
}
