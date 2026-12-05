class Solution {
public:
    string resultingString(string s) {
        string t = "";
        t+= s[0];
        for(int i = 1 ; i < s.length();i++){
            if(t.size()!=0){
                if(abs(s[i]-t[t.size()-1])==1||abs(s[i]-t[t.size()-1])==25){
                    t.pop_back();
                    continue;
                }
            }
            t+=s[i];
        }
      
        return t;
    }
};