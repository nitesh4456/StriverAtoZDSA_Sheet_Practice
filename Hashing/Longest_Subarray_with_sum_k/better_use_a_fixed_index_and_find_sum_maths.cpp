#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        int longestSubarrayLen=0; 
        int x=0;//sumUptoFixedPointFromZeroIndex
        for(int i=0; i<nums.size();i++){//fixed point/index
            x+=nums[i];
            int currSum=0;
            for(int b=0; b<i;b++){
                currSum+=nums[b];
                if(currSum== x-k && (i-b)> longestSubarrayLen) longestSubarrayLen=(i-b);
                // {
                //     //in this case subarray from b+1 to i is having the sum ==K and it is an candidate subArray for the answers
                //     //len == i-b
                // }
                cout<<"sum : "<<currSum<<"  len : "<<(i-b)<<" prevSubArray: ["<<"0 to "<<b<<"]"<<" ansSubArray: ["<<b+1<<" to "<<i<<"]"<<endl;
            }
        }
        return longestSubarrayLen;
    }
};

/*
Time Complexity -- O(N2) --(bcz iterates on whole array (0 to fixedPoint i ) in inner loop)
space complexity -- O(1)
*/

int main(){
    vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k=15;
    Solution s;
    int longestSubarrrayLen=s.longestSubarray(nums, k);
    cout<<"longestSubarray : "<<longestSubarrrayLen;
    return 0;
}

/*
sum : 10  len : 1 prevSubArray: [0 to 0] ansSubArray: [1 to 1]
sum : 10  len : 2 prevSubArray: [0 to 0] ansSubArray: [1 to 2]
sum : 15  len : 1 prevSubArray: [0 to 1] ansSubArray: [2 to 2]
sum : 10  len : 3 prevSubArray: [0 to 0] ansSubArray: [1 to 3]
sum : 15  len : 2 prevSubArray: [0 to 1] ansSubArray: [2 to 3]
sum : 17  len : 1 prevSubArray: [0 to 2] ansSubArray: [3 to 3]
sum : 10  len : 4 prevSubArray: [0 to 0] ansSubArray: [1 to 4]
sum : 15  len : 3 prevSubArray: [0 to 1] ansSubArray: [2 to 4]
sum : 17  len : 2 prevSubArray: [0 to 2] ansSubArray: [3 to 4]
sum : 24  len : 1 prevSubArray: [0 to 3] ansSubArray: [4 to 4]
sum : 10  len : 5 prevSubArray: [0 to 0] ansSubArray: [1 to 5]
sum : 15  len : 4 prevSubArray: [0 to 1] ansSubArray: [2 to 5]
sum : 17  len : 3 prevSubArray: [0 to 2] ansSubArray: [3 to 5]
sum : 24  len : 2 prevSubArray: [0 to 3] ansSubArray: [4 to 5]
sum : 25  len : 1 prevSubArray: [0 to 4] ansSubArray: [5 to 5]
longestSubarray : 4*/