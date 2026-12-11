class Solution {
public:
    int binarySearchLowerBound(vector<int> & nums, int target, int left, int right){
        /*present -- actual index
        absent -- possible index if inserted
        */
        if(left>=right && nums[left]<target){
            return left+1;
        }
        if(left>=right && nums[left]>target){
            return left;
        }
        int mid = left + (right-left)/2;
        if(nums[mid] == target) return mid;
        else if(nums[mid] < target){
            return binarySearchLowerBound(nums, target, mid+1, right);
        }
        else{
            return binarySearchLowerBound(nums, target, left, mid-1); 
        }
    }

    int searchInsert(vector<int>& nums, int target) {
        return binarySearchLowerBound(nums, target, 0, nums.size()-1);
    }
};