/*
problem: given a array of integers(repetition allowed) goal is to find the longest consecutive sequence
eg: [100,4,200,1,3,2] -> output = 4 --> sequence = 1,2,3,4 -- 100,200 as well -- but longest is 1,2,3,4

Approach: 
Datastructure  - Unordered Set --> Removes duplicates - access is O(n)

in the sequence -- the goal is to find the first element -- which is the element which is not having previous element --> first element if num-1 doesnt exist in set

If s.count(num-1) -> do nothing go to next element -- not needed > but if !s.counnum-1) --> this can be first element -> store this in current -> count the streak of all num+1s that are in current -> add the local streak to global streak

finally return the max streak
*/

#include <iostream>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution{
public:
    int longestConsecutive(vector<int> &nums){
        unordered_set<int> s(nums.begin(),nums.end());
        int longest =0; // global max streak

        for(int num: s){
            if(!s.count(num-1)){ // prev element doesnt exist -- so current element can be first
                int current = num;
                int streak=1;

                while(s.count(current+1)){
                    current++;
                    streak++;
                }
                longest = max(longest,streak);
            }
        }
        return longest;
    }
};

int main(){
    vector<int> nums = {100,4,200,1,3,2};
    Solution S;
    cout << "Longest Sequence count = " << S.longestConsecutive(nums);
}