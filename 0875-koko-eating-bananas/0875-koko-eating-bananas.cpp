class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int w=piles[0];
        for(int i = 0 ; i < piles.size() ; i++){
            w = max(w,piles[i]);
        }
        
        int low = 1 , high = w ;int ans;
        while(low<=high){
           int  mid = (low+high)/2;long long sum = 0;
            for(int i = 0 ; i < piles.size() ; i++){
                  sum += ceil(piles[i]/double(mid));
            }
            if(sum>h){low = mid+1;}
            else if(sum<=h){high = mid-1;
            ans = mid;}
            }
            return ans;

    }
};