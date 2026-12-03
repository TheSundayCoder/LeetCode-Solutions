class Solution {
public:
    bool canJump(vector<int>& nums) {
    
        for(int i = 0 ; i < nums.size() ; i++){
            if(nums[i]==0){
                if(i==nums.size()-1){return true;}
                bool a = false;
                int count = 0;
                    for(int j = i-1 ; j >=0 ;j--){
                    count++;
                    if(nums[j]>count){a=true;break;}
                }
                if(!a){return false;}
            }
        }
        return true;
    }
};