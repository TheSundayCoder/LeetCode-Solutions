class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum = 0;
        for(int i = 0 ; i < nums.size();i++){
            int min = INT_MAX,max = INT_MIN;
            for(int j = i ; j < nums.size();j++){
                if(max<nums[j]){max=nums[j];}
                if(min > nums[j]){min = nums[j];}
                sum += max-min;
            }
        }
        return sum;
    }
};