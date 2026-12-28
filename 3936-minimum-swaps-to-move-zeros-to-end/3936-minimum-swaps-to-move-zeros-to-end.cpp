class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        int count = 0,ans=0 ;
         for(int i = 0 ; i  < nums.size() ; i++){
                if(nums[i]==0){count++;}
         }
         for(int i = nums.size()-count;  i < nums.size() ; i++){
            if(nums[i]==0){ans++;}
         }
         return count-ans;
    }
};