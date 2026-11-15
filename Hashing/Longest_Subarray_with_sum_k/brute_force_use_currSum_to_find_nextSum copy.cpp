#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        int longestSubarraylen =0;
        for(int i=0 ; i<nums.size();i++){
            int sum=0; int len=0;
            for(int j=i; j<nums.size();j++){
                sum+=nums[j];
                len++;
                if(sum == k && len>longestSubarraylen) longestSubarraylen = len;
                cout<<setw(10)<<"sum : "<<sum<<"  len : "<<len<<" subArray: ["<<i<<" to "<<j<<"]"<<endl;
            }
        }
        return longestSubarraylen;
    }
};

/*
Time Complexity -- O(N2)
Space Complexity -- O(1)
note:- does not generate all subArrays and uses currSum to Find nextSum;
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
    sum : 10  len : 1 subArray: [0 to 0]
    sum : 15  len : 2 subArray: [0 to 1]
    sum : 17  len : 3 subArray: [0 to 2]
    sum : 24  len : 4 subArray: [0 to 3]
    sum : 25  len : 5 subArray: [0 to 4]
    sum : 34  len : 6 subArray: [0 to 5]
    sum : 5  len : 1 subArray: [1 to 1]
    sum : 7  len : 2 subArray: [1 to 2]
    sum : 14  len : 3 subArray: [1 to 3]
    sum : 15  len : 4 subArray: [1 to 4]
    sum : 24  len : 5 subArray: [1 to 5]
    sum : 2  len : 1 subArray: [2 to 2]
    sum : 9  len : 2 subArray: [2 to 3]
    sum : 10  len : 3 subArray: [2 to 4]
    sum : 19  len : 4 subArray: [2 to 5]
    sum : 7  len : 1 subArray: [3 to 3]
    sum : 8  len : 2 subArray: [3 to 4]
    sum : 17  len : 3 subArray: [3 to 5]
    sum : 1  len : 1 subArray: [4 to 4]
    sum : 10  len : 2 subArray: [4 to 5]
    sum : 9  len : 1 subArray: [5 to 5]
longestSubarray : 4*/