class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i = 0 ; i < nums.size() ; i++){
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        return (long long)100000 * nums[nums.size()-1]*nums[nums.size()-2];
    }
};