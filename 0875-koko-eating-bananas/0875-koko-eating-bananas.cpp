class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        sort(piles.begin(),piles.end());
        long long low = 1 , high = piles[piles.size()-1] ;long long ans;
        while(low<=high){
            long long mid = (low+high)/2;long long sum = 0;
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