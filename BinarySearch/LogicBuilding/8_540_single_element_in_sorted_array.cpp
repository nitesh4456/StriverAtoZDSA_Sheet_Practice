class Solution {
public:

    int search(vector<int>& nums, int left, int right){
        
        int mid = left + (right - left)/2;
        cout<<"\nmid : "<<mid;
        cout<<"\nleft : "<<left;
        cout<<"\nright : "<<right;
        cout<<"\n";
        if(mid ==0 || mid == nums.size()-1 || left==right ) return mid;
        if(0<mid&&mid<nums.size()-1 && nums[mid-1]!=nums[mid] && nums[mid]!=nums[mid+1]) return mid;

        else if(0<mid&&mid < nums.size()-1 && mid%2 ==1 && nums[mid-1]==nums[mid]) return search(nums, mid+1, right);

        else if(0<mid&&mid < nums.size()-1 && mid%2 ==1 && nums[mid]==nums[mid+1]) return search(nums, left, mid-1);

        else if(0<mid&&mid < nums.size()-1 && mid%2 ==0 && nums[mid-1]==nums[mid]) return search(nums, left, mid-1);

        else if(0<mid&&mid < nums.size()-1 && mid%2 ==0 && nums[mid]==nums[mid+1]) return search(nums, mid+1, right);

        else{
            cout<<"errror";
            return 0;
        }
    }
    int singleNonDuplicate(vector<int>& nums) {
        return nums[search(nums,0,nums.size()-1)];
    }
};