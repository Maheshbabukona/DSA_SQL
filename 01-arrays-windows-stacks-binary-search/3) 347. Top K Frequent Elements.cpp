/*
Problem: Is to return the top k number of frequent numbers -- it means if we have k=2 --we return the numbers the top 2 numbers whihc are frequent

eg: {1, 1, 1, 2, 2, 3}; k=2 --> 1 repeated =3 times, 2 repeated = 2, 3 repeated =1 --> Top 2 frequent numbers are 1,2 we return {1,2}

How we do that..

We store these numbers in hashmap in this fashion - {count}:{{digit1},{digit2}}...for the above eg: we store ->{{3}:{1},{2}:{2},{1}:{3}}
Now you walk down from highest order to lowest --> since you dont know the highest order -- you walk from freq =n till freq=0 --> break once k number of items are found.
*/

#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

class Solution{
public:
    vector<int> topKfrequent(vector<int> &nums, int k){
        int n = nums.size();
        unordered_map<int,int> freqmap; // {number : freq}

        for(int num : nums){
            freqmap[num]++;
        }

        // grouping numbers based on thier frequency

        unordered_map<int, vector<int>> groups; // {{freq}:{digits}}
        for(auto &it : freqmap){
            int num = it.first;
            int freq = it.second;

            groups[freq].push_back(num);
        }

        // going in reverse order to find top k frequent numbers
        vector<int> res;
        for(int freq = n; freq>=1 && res.size()<k ; freq--){
            if(groups.count(freq)){
                for(int num: groups[freq]){
                    res.push_back(num);
                    if(res.size()==k) return res;
                }
            }
        }
        return res;
    }
};

int main(){
    vector<int> nums = {1, 1, 1, 2, 2, 3};
    int k = 2;
    Solution S;
    vector<int> ans = S.topKfrequent(nums,k);
    for(int a: ans){
        cout << a << " ";
    }
}