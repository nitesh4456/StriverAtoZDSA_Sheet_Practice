#include<iostream>
#include<vector>
#include<unordered_set>
#include<unordered_map>
using namespace std;

//Approach1st O(N2)
/*class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set st(nums.begin(),nums.end());
        int longestConsecutive=0;
        for(int i=0 ; i<nums.size();i++){
            if(st.find(nums[i]-1)!=st.end()) continue;
            int currSequence =1;
            int temp=nums[i]+1;
            while(st.find(temp++)!=st.end()) currSequence++;
            longestConsecutive=max(longestConsecutive,currSequence);
        }
        return longestConsecutive;
    }
};*/


class Solution {
public:
    int elePrevLongestConsecutive(int ele, unordered_set<int>& st, unordered_map<int,int>& mp){
        if(st.find(ele)==st.end()) return 0;
        if(mp.find(ele)!=mp.end()) return mp[ele];//return count of sequence
        mp[ele]=1+elePrevLongestConsecutive(ele-1,st,mp);
        return mp[ele];
    }
    int longestConsecutive(vector<int>& nums) {
    unordered_set<int> st(nums.begin(),nums.end());//will use to check does an element exist in original array
    unordered_map<int,int> mp;
    int longestConsecutiveLength = 0;
    for(auto ele: nums){//check for all elements once
        if(mp.find(ele)!=mp.end()) continue;//handle duplicates;
        mp[ele]=1+elePrevLongestConsecutive(ele-1,st,mp);
        longestConsecutiveLength = max(longestConsecutiveLength,mp[ele]);
    }
    return longestConsecutiveLength;
    }
};

int main(){
    vector<int> nums={1,0,1,2};
    Solution s;
    cout<<s.longestConsecutive(nums);
}