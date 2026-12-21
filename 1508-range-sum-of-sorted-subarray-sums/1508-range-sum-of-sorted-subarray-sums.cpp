class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        vector<int> a;
        for(int i = 0 ; i < nums.size() ; i++){int sum = 0;
            for(int j = i ; j < nums.size() ;j++){
                sum += nums[j];
                a.push_back(sum);
            }
        }
        sort(a.begin() , a.end());
        long long sum = 0;
        for(int i = left-1 ; i <=right-1 ; i++){
            sum += a[i];
        }
        return sum%1000000007;
    }
};