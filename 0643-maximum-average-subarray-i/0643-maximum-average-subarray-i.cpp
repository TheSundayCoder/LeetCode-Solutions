class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double s = 0;
        for(int i = 0 ;i < k ; i++){
            s+= nums[i];
        }
        double z = s;
        for(int i = k ; i < nums.size() ; i++){
            z -= nums[i-k];
            z+= nums[i];
            if(s/k<z/k){s=z;}
        }
        return s/k;
    }
};