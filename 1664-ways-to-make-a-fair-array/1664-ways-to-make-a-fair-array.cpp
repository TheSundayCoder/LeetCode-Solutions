class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
      int pe[nums.size()] , po[nums.size()];
      pe[0] = nums[0];
      po[0]=0;int count =0;
      for(int i = 1 ; i < nums.size() ; i++ ){
        if(i%2==0){
           pe[i] = pe[i-1]+nums[i];
           po[i]=  po[i-1];
        }
        else{
            pe[i]=pe[i-1];
            po[i] = po[i-1]+nums[i];
        }
      }
    for(int i = 0 ; i < nums.size() ; i++){
       int se,so;
       if(i!=0){
        se = pe[i-1]+po[nums.size()-1]-po[i];
        so = po[i-1]+ pe[nums.size()-1]-pe[i];
       }
       else{
        se = po[nums.size()-1]-po[0];
        so = pe[nums.size()-1]-pe[0];
       }
       if(se==so){
         count++;
       }
    }
    return count;


    }
};