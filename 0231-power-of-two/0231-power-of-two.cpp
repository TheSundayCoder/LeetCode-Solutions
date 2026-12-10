class Solution {
public:
    bool isPowerOfTwo(int n) {
        int l = -31 , r = 32 ;
        while(l<=r){
            int mid = (l+r)/2;
            if(pow(2,mid)>n){
                r = mid-1;
            }
            else if(pow(2,mid)<n){
                l = mid+1;
            }
            else return true;
        }
        return false;
    }
};