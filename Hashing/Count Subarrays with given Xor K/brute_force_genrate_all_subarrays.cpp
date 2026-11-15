#include<iostream>
#include<vector>
using namespace std;

class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        int countSubArray=0;
        for(int i=0 ; i<nums.size();i++){
            for(int j=i; j<nums.size();j++){
                vector<int> subArray;
                for(int k=i;k<=j;k++){
                    subArray.push_back(nums[k]);
                }
                int x = 0;
                for(auto ele: subArray) x^=ele;
                if( x==k) countSubArray++;
            }
        }
        return countSubArray;
    }
};
int main(){
    vector<int> nums= {5, 2, 9};
    int k= 7;
    Solution s;
    cout<<s.subarraysWithXorK(nums,k);
    return 0;
}