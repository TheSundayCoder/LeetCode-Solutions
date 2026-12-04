class Solution {
public:
    int maxVowels(string s, int k) {int l = s.length();
        vector<int> p;
        if(s.at(0)=='a'||s.at(0)=='e'||s.at(0)=='i'||s.at(0)=='o'||s.at(0)=='u'||s.at(0)=='A'||s.at(0)=='E'||s.at(0)=='I'||s.at(0)=='O'||s.at(0)=='U'){
                p.push_back(1);
            }
            else{
                p.push_back(0);
            }
        for(int i = 1 ; i < s.length() ; i++){
            if(s.at(i)=='a'||s.at(i)=='e'||s.at(i)=='i'||s.at(i)=='o'||s.at(i)=='u'||s.at(i)=='A'||s.at(i)=='E'||s.at(i)=='I'||s.at(i)=='O'||s.at(i)=='U'){
                
                 p.push_back(p[i-1]+1);
            }
            else{
                      p.push_back(p[i-1]);
            }
        }
        int max = INT_MIN;
        for(int i = 0 ; i <=s.length()-k;i++){
            if(i==0){
                int c = p[k-1];
                if(max < c){max = c;}
            }
            else{
                int c = p[i+k-1]- p[i-1];
                if(max < c){max = c;}
            }
        }
        return max;
    }
};