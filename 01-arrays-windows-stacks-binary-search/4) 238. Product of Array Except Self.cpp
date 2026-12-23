/*
problem is to find product of every number other than the number itself.. 

eg: Input: nums = [1,2,3,4]
Output: [24,12,8,6]

For that -- we follow -- prefix*suffix where prefix is product of 0->i-1, suffix is product of i->n
For prefix -- we dont need to store anything we just store the product in res -- and product for i= nums[i-1]*res[i-1]
for suffix -- since we are doing backward pass -- we cant store it -- so we store the backward product in a number suffix.
*/

#include <iostream>
#include <vector>
using namespace std;

class Solution{
public:
    vector<int> productExceptSelf(vector<int> &nums){
        vector<int> res(nums.size(),1);
        for(int i=1;i<=nums.size()-1;i++){
            res[i]=res[i-1]*nums[i-1];
        }

        int suffix=1;
        for(int j=nums.size()-2;j>=0;j--){
            suffix*=nums[j+1];
            res[j]*=suffix;
        }
        return res;
    }
};

int main(){
    vector<int> nums = {1,2,3,4};
    Solution s;
    vector<int> ans = s.productExceptSelf(nums);
    for( int n: ans){
        cout << n << " ";
    }
}