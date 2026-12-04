#include <bits/stdc++.h>
using namespace std;
void Pattern(int n) {
    for(int i = 0;i < n; i++){
        for(int j =0; j < i +1; j++){
            cout<<" * ";
        }
        cout<<"\n";
    }
}
int main() {
    int n;
    cin>>n;
    Pattern(n);
    return 0;
}