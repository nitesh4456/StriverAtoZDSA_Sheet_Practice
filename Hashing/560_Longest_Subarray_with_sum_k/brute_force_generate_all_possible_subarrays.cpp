#include<iostream>
#include<vector>
#include<iomanip>
using namespace std;

class Solution{
public:
    void display(vector<int>&sb, int sum, int len){
        cout<<setw(10)<<"sum : "<<sum<<"  len : "<<len<<" subArray: [";
        for(auto ele : sb){
            cout<<ele<<" ";
        }
        cout<<"]"<<endl;
    }

    int longestSubarray(vector<int> &nums, int k){
        int longestSubarraylen =0;
        for(int i=0 ; i<nums.size();i++){
            for(int j=i; j<nums.size();j++){

                vector<int> subArray;
                for(int k= i; k<=j; k++){
                    subArray.push_back(nums[k]);
                }
                int sum =0, len=0;
                for(auto ele: subArray){
                    sum+=ele;
                    len++;
                }
                if(sum==k && len>longestSubarraylen) longestSubarraylen=len;

                display(subArray, sum, len);

            }
        }
        return longestSubarraylen;
    }
};

/*
Time Complexity -- O(N3)
Space Complexity -- O(N)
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
    sum : 10  len : 1 subArray: [10 ]
    sum : 15  len : 2 subArray: [10 5 ]
    sum : 17  len : 3 subArray: [10 5 2 ]
    sum : 24  len : 4 subArray: [10 5 2 7 ]
    sum : 25  len : 5 subArray: [10 5 2 7 1 ]
    sum : 34  len : 6 subArray: [10 5 2 7 1 9 ]
    sum : 5  len : 1 subArray: [5 ]
    sum : 7  len : 2 subArray: [5 2 ]
    sum : 14  len : 3 subArray: [5 2 7 ]
    sum : 15  len : 4 subArray: [5 2 7 1 ]
    sum : 24  len : 5 subArray: [5 2 7 1 9 ]
    sum : 2  len : 1 subArray: [2 ]
    sum : 9  len : 2 subArray: [2 7 ]
    sum : 10  len : 3 subArray: [2 7 1 ]
    sum : 19  len : 4 subArray: [2 7 1 9 ]
    sum : 7  len : 1 subArray: [7 ]
    sum : 8  len : 2 subArray: [7 1 ]
    sum : 17  len : 3 subArray: [7 1 9 ]
    sum : 1  len : 1 subArray: [1 ]
    sum : 10  len : 2 subArray: [1 9 ]
    sum : 9  len : 1 subArray: [9 ]
longestSubarray : 4*/