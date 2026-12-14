
#include<iostream>
#include<vector>
using namespace std;

class Solution {
private:
    bool BinarySearch(vector<int>& nums, int target, int left, int right) {

        if(left > right) return false;

        int mid = left + (right-left)/2;

        if(nums[mid] == target) return true;

        // Duplicates: cannot determine the sorted half
        if(nums[left] == nums[mid] && nums[mid] == nums[right]) {
            left++;
            right--;
            return BinarySearch(nums, target, left, right);
        }

        // Left half is sorted
        if(nums[left] <= nums[mid]) {

            if(nums[left] <= target && target < nums[mid]) {
                return BinarySearch(nums, target, left, mid-1);
            }
            else {
                return BinarySearch(nums, target, mid+1, right);
            }
        }

        // Right half is sorted
        else {

            if(nums[mid] < target && target <= nums[right]) {
                return BinarySearch(nums, target, mid+1, right);
            }
            else {
                return BinarySearch(nums, target, left, mid-1);
            }
        }
    }

public:
    bool search(vector<int>& nums, int target) {
        return BinarySearch(nums, target, 0, nums.size()-1);
    }
};
