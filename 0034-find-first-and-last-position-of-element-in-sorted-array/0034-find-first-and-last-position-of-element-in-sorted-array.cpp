class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int l1 = 0 , l2 = 0 , r1 = nums.size()-1 , r2 = nums.size()-1;
        int ind1= -1,ind2 = -1;
        while(l1<=r1){
            int mid = (l1+r1)/2;
            if(nums[mid]<target){l1 = mid+1;}
            if(nums[mid]>target){r1 = mid-1;}
            if(nums[mid]==target){ind1 = mid;r1 = mid-1;}
        }
        while(l2<=r2){
            int mid = (l2+r2)/2;
            if(nums[mid]<target){l2 = mid+1;}
            if(nums[mid]>target){r2 = mid-1;}
            if(nums[mid]==target){ind2 = mid;l2 = mid+1;}
        }
        return {ind1 , ind2};
    }
};