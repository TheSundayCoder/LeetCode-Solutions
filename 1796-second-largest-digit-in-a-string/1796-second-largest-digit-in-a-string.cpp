class Solution {
public:
    int secondHighest(string s) {
          vector<int> q;
          for(int i = 0 ; i < s.length() ; i++){
            if(s[i]>=48 && s[i]<58){
                q.push_back(s[i]-48);
            }
          }
          sort(q.begin() , q.end());
          for(int i = q.size()-2 ; i >=0 ; i--){
            if(q[i]!= q[i+1]){return q[i];}
          }
          return -1;
    }
};