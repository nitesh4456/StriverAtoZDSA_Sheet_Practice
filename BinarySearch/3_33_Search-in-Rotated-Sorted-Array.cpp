class Solution {
public:
    int size ;
    int rotatedIndex(int i){
        if(i>=0) return i;
        return size + i ;
    }
    int rotatedSearch(vector<int>&nums, int target, int left,  int right){
        if(left>right) return -1;
        int mid = left + (right-left)/2;
        if(nums[rotatedIndex(mid)]== target) return rotatedIndex(mid);
        else if( nums[rotatedIndex(mid)] < target){
            return rotatedSearch(nums, target, mid+1, right);
        }else{
            return rotatedSearch(nums, target, left, mid-1);
        }
    }
    // int maxIndexSearch(vector<int>& nums, int left, int right){
    //     int mid = left + (right-left)/2;
    //     if(left==right) return left;
    //     if(nums[mid]>nums[left]) return maxIndexSearch(nums, mid, right);
    //     return maxIndexSearch(nums, left, mid);
    // }
    int maxIndexSearch(vector<int>& nums, int left, int right){
        int mid = left + (right-left)/2;
        if(left>=right) return left;
        if(nums[mid]>=nums[left]){
            int rightMax = maxIndexSearch(nums, mid+1, right);
            if(nums[mid]<=nums[rightMax]) return rightMax;
            else {
                return mid;
            }
        }else{
        return maxIndexSearch(nums, left, mid-1);
        }
    }
    int search(vector<int>& nums, int target) {
        int maxIndex = maxIndexSearch(nums, 0, nums.size()-1);
        int left = -(nums.size()-1-maxIndex);
        int right = maxIndex;
        size = nums.size();
        return rotatedSearch(nums, target, left, right);
    }
};