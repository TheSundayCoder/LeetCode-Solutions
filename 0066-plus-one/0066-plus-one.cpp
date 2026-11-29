class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        digits[digits.size()-1] += 1;
        for(int i = digits.size()-1 ; i > 0 ; i--){
            if(digits[i]==10){
                digits[i]=0;
                digits[i-1]+=1;
            }
        }
        if(digits[0]!=10){
                return digits;
        }
        vector<int> c;
        c.push_back(1);
        c.push_back(0);
        for(int i = 1 ; i < digits.size() ; i++){
            c.push_back(digits[i]);
        }
        return c;
    }
};