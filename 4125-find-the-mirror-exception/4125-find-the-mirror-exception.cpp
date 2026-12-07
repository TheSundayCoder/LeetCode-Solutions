class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_map<int ,int> a;
        for(int i = 0 ; i < nums.size(); i++){
             a[nums[i]]++;
        }
        for(int i = 0 ; i < nums.size(); i++){
            int rev = 0;
            int temp = nums[i];
            while(nums[i]>0){
                rev = rev*10+(nums[i]%10);
                nums[i] /=10;
            }
            if(a[rev]>0){continue;}
            else{return temp;}
        }
        return -1;
    }
};