#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution{
public:
    int subarraysWithXorK(vector<int> &nums, int k) {
        int countSubArray=0;
        unordered_map<int, int> m;
                // xor      count of prev indexes;
        int x=0;//initial xor 
        for(auto ele : nums){
            x^=ele;
            //does prev indexed exist such that their xor equates x^(comp.(K));
            // if(m.find(x^k)!=m.end()) countSubArray+=m[x^k];//all prev seqeunces;
            countSubArray+=m[x^k];//all prev seqeunces;
            if(x==k) countSubArray++;//single sequences;

            //
            if(m.find(x)!=m.end()) m[x]++;
            else{
                m[x]=1;
            }
        }
        for(auto [key,count]: m){
            cout<<"key  : "<<key<<" count : "<<count<<endl;
        }
        return countSubArray;
    }
};
int main(){
    vector<int> nums= {4,2,2,6,4};
    int k= 6;
    Solution s;
    cout<<s.subarraysWithXorK(nums,k);
    return 0;
}