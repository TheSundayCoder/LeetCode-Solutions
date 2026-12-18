class Solution {
public:
    int secondHighest(string s) {
        int a[10]={0};
        for(int i = 0 ; i < s.length() ; i++){
            if(s[i]<='9'&&s[i]>='0'){
                a[s[i]-48]++;
            }
        }
        int p = false;
        for(int i = 9 ; i >=0 ; i--){
            if(p && a[i]!=0){return i;}
            if(a[i]!=0){p=true;}
        }
        return -1;
    }
};