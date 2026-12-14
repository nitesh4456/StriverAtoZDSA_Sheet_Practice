class Solution {
public:
    int binarySearchRotatedArray(vector<int>&nums, int target, int left, int right){
        if(left > right) return -1;

        int mid = left + (right-left)/2;
        if(nums[mid]==target) return mid;
        /*check does left sub-array is sorted && target value lies in the left-subarray range*/
        if(nums[left] <= nums[mid] && nums[left] <=target && target <= nums[mid]){
            return binarySearchRotatedArray(nums, target, left, mid);
        }
        else if(nums[left] <= nums[mid] && !(nums[left]<=target && target<=nums[mid])){
            return binarySearchRotatedArray(nums, target, mid+1, right);
        }
        /*right must be sorted*/
        else if(nums[mid] <=target && target <= nums[right] ){
            return binarySearchRotatedArray(nums, target, mid+1, right);
        }else{
            return binarySearchRotatedArray(nums, target, left, mid);
        }
    }

    int search(vector<int>& nums, int target) {
        return binarySearchRotatedArray(nums, target, 0, nums.size()-1);
        
    }
};