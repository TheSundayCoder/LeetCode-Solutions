class Solution {
public:
    long long removeZeros(long long n) {
        long long rev = 0;
        while(n>0){
            int r = n%10;
            if(r!=0)
            {rev = rev*10+r;}
            n /= 10;
        }
        while(rev >0){
            int r = rev %10;
            n = n*10+r;
            rev /=10;
        }
        return n;

    }
};