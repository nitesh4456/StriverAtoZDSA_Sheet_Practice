class Solution {
public:
    int firstIndexSearch(vector<int>& nums, int target, int left , int right){
        if(left>right) return -1;
        int mid = left + (right-left)/2;
        if(nums[mid]==target){
            int k = firstIndexSearch(nums, target, left , mid-1);
            if(-1 == k) return mid;
            return k;
        }else if(nums[mid]>target){
            return firstIndexSearch(nums, target, left, mid-1);
        }else{
            return firstIndexSearch(nums, target, mid+1, right);
        }
    }
    int lastIndexSearch(vector<int>& nums, int target, int left , int right){
        if(left>right) return -1;
        int mid = left + (right-left)/2;
        if(nums[mid]==target){
            int k = lastIndexSearch(nums, target, mid+1, right);
            if(-1 == k) return mid;
            return k;
        }else if(nums[mid]>target){
            return lastIndexSearch(nums, target, left, mid-1);
        }else{
            return lastIndexSearch(nums, target, mid+1, right);
        }
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int> temp;
        temp.push_back(firstIndexSearch(nums, target, 0, nums.size()-1));
        temp.push_back(lastIndexSearch( nums, target, 0, nums.size()-1));
        return temp;
    }
};