class Solution {
public:
    int searchMid(vector<int>&nums, int left, int right){
        /*1element*/
        if(left==right){
            int mid = left;
            if(0<mid && mid<nums.size()-1 && nums[mid-1] > nums[mid]&&nums[mid]<nums[mid+1]){
                return mid;
            }else if(0<mid && mid==nums.size()-1 && nums[mid-1]>nums[mid]){
                return mid;
            }else{
                /*mid==0 (only possible when single ele array provided in input*/ 
                return nums.size()+1; /*0 times*/
                /*nums.size()-mid+1*/
            }
        }
        /*2element*/
        if(left==right-1){
            int mid = left +(right-left)/2;/*left*/
            if(0<mid && mid<nums.size()-1 && nums[mid-1] > nums[mid]&&nums[mid] <nums[mid+1]){
                return mid;
            }

            // else if(0<mid && mid==nums.size()-1 && nums[mid-1]>nums[mid]){
            //     return mid;

            else if (mid==0){
                /*mid==0 (only possible when single ele array provided in input*/ 
                return nums.size()+1; /*0 times*/
                /*nums.size()-mid+1*/
            }else{
                return searchMid(nums, mid+1, right);
            }
        }
        /*3 or more elements*/
        if(left<=right-2){
            int mid =left + (right-left)/2;
            if(nums[mid-1]>nums[mid]&&nums[mid]< nums[mid+1]) return mid;
            /*left sub array is sorted*/
            if(nums[left]<nums[mid-1]) return searchMid(nums, mid+1, right);
            /*right sub array must be sorted*/
            return searchMid(nums, left, mid-1);
        }
    }
    int findKRotation(vector<int> &nums)  {
        return nums.size()-searchMid(nums, 0, nums.size()-1)+1;
    }
};