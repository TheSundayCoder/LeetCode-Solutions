class Solution {
public:
    bool isSameAfterReversals(int num) {
        int temp = num;
        int rev1 = 0;
        while(temp>0){
            int r = temp%10;
            temp /=10;
            rev1 = rev1*10+r;
        }
        while(rev1>0){
         int r = rev1%10;
         rev1/=10;
         temp = temp*10+r;
        }
        if(temp==num){return true;}return false;
    }
};