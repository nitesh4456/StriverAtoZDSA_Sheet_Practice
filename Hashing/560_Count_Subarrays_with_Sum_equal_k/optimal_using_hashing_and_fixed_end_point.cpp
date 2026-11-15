#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;


class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>m;
                // sum == x-k and count of how many indexes have that sum
        int countSubarray=0, x=0;

        for(auto ele: nums){
            x+=ele;

            //count how many indexes before ele have sum "x-k" and has correspondin subarray with sum k;
            if(m.find(x-k)!=m.end()) countSubarray+=m[x-k];//all prev sequences
            if(x-k==0) countSubarray +=1;//1 full subarray;
            // if(x-k==k) countSubarray +=1;//1 single Ele subarray;

            //does x as sum exist
            if(m.find(x)!=m.end()) m[x]++;
            //if x does not exist as an sum in map
            else{
                m[x]=1;
            }
        }
        for(auto [key,count]: m){
            cout<<key<<"    "<<count<<endl;
        }
        return countSubarray;
    }
};

int main(){
    vector<int> nums = {1,1,1};
    int k=2;
    Solution s;
    cout<<s.subarraySum(nums,k);
    return 0;
}