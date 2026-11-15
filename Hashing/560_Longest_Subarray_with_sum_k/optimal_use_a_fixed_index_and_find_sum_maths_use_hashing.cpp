#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        unordered_map<int,int> m;
                    //sum, leftmost index (such that sum = sum of array[0 to leftmost index])
        int longestSubarrayLen=0; 
        int x=0;//sum of array[0 to fixedPoint i]
        for(int i=0; i<nums.size();i++){//fixed point/index
            //x -- sum of (0 to i)
            //x-k -- sum of (0 to a) such that a <i and a is leftmost(so that ansSubarray is of biggest len) possible index;
            //k was traget then
            //sum of (a+1 to i) must be K!!!
            //so ansSubAray is arr[a+1 to i]
            //so len == len(ansSubArray) == i-a
            x+=nums[i];
            if(m.find(x-k)!=m.end()){
                int a = m[x-k];
                int len = i-a;
                if(len > longestSubarrayLen) longestSubarrayLen=len;
                cout<<"x : "<<x<<"  len: "<<i-a<<"  currPrefix check : [0 to "<<i<<"]   prevSequence: [0 to "<<a<<"]"<<"ansSequence: ["<<a+1<<" to "<<i<<"]"<<endl;
            }
            if(m.find(x-k)==m.end()) cout<<"x : "<<x<<" len: "<<"NA"<<"  currPrefix check : [0 to "<<i<<"]"<<endl;
            if(m.find(x)==m.end())m[x]=i;//leftmost index insert 
            }
        return longestSubarrayLen;
    }
};

/*

*/

int main(){
    vector<int> nums = {-3,2,1};
    int k=6;
    Solution s;
    int longestSubarrrayLen=s.longestSubarray(nums, k);
    cout<<"longestSubarray : "<<longestSubarrrayLen;
    return 0;
}

/*
vector<int> nums = {10, 5, 2, 7, 1, 9};
int k=15;
x : 10 len: NA  currPrefix check : [0 to 0]
x : 15 len: NA  currPrefix check : [0 to 1]
x : 17 len: NA  currPrefix check : [0 to 2]
x : 24 len: NA  currPrefix check : [0 to 3]
x : 25  len: 4  currPrefix check : [0 to 4]   prevSequence: [0 to 0]ansSequence: [1 to 4]
x : 34 len: NA  currPrefix check : [0 to 5]
longestSubarray : 4
longestSubarray : 4*/