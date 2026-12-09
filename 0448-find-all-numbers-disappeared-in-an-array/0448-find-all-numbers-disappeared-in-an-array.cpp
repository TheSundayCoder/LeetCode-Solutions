class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> b;
        map<int,int> a;
        for(int i = 0 ; i < nums.size() ;i++){
            a[nums[i]]++;
        }
        for(int i = 1 ; i <= nums.size() ; i++){
             if(a[i]==0){b.push_back(i);}
        }
        return b;
    }
};