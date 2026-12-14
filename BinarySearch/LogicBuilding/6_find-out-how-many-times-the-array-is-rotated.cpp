class Solution {
public:
    int find(vector<int>&nums, int left, int right){
        if(left > right) return 0;
        int mid = left + (right-left)/2;
        if(mid==0 || mid == nums.size()-1) return 0;
        if(nums[mid-1]<nums[mid] && nums[mid]>nums[mid+1]) return nums.size()-mid-1;

        /*left sub-array is shorted*/
        if(nums[left]<nums[mid]){
            return find(nums, mid +1, right);
        }else{/*right sub-array is shorted*/
            return find(nums, left, mid -1 );
        }
    }
    int findKRotation(vector<int> &nums)  {
        return find(nums, 0, nums.size()-1);
        /*is not completed*/;
    }
};