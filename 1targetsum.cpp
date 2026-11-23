// You are given an array of integers nums and an integer target, return indices of the two numbers such that they add up to target.
// You may assume that each input would have exactly one solution, and you may not use the same element twice.
// You can return the answer in any order.


#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> sum(vector<int>& num , int target){

        for(int i = 0; i < num.size(); i ++){
            for (int j = i +1; j < num.size(); j ++){
                if (num[i] + num[j] == target){
                    return {i , j} ;
                }
            }
        }
        return{};
    }
};

int main() {
    Solution obj;
    vector <int> arr ={ 10 , 20 , 30 , 40 , 50 , 60 };
    int tar = 90;
    vector<int> ans = obj.sum(arr,tar);

    cout << "Indiaces :" <<ans[0] <<"  , " <<ans[1];
    return 0;
}