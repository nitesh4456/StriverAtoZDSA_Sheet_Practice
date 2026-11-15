#include<iostream>
#include<vector>
using namespace std;

class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        int countSubArray=0;
        for(int i=0 ; i<nums.size();i++){
            int x =0;
            for(int j=i; j<nums.size();j++){
                x^=nums[j];
                if(x==k) countSubArray++;
                
                //
                cout<<"xor : "<<x<<" SubArray["<<i<<" to "<<j<<"]"<<endl;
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