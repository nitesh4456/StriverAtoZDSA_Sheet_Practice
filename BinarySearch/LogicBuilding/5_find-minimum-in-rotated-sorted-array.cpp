class Solution {
private:
    int findMins(vector<int>&nums, int left , int right){
        if(left>right) return INT_MAX ;
        int mid = left + (right -left)/2;
        if(left+1 == right) return min(nums[left],nums[right]);
        /*left sub-aray is sorted*/
        if(nums[left]<nums[mid]){
            return min(nums[left], findMins(nums, mid+1, right));
        }else{/*right sub-array is sorted*/
            return min(nums[mid], findMins(nums, left, mid-1));
        }
    }
public:
    int findMin(vector<int>& nums) {
        return findMins(nums, 0 , nums.size()-1);
    }
};