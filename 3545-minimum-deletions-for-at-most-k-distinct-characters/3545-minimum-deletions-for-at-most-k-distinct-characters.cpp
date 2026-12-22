class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int> x;
        for(int i = 0 ; i < s.size() ; i++){
            x[s[i]]++;
        }
        vector<int> j;
        for(auto it: x){
            j.push_back(it.second);
        }
        sort(j.begin(),j.end());
        int sum =0;
        for(int i = 0 ; i < (int(j.size())-k);i++){
            sum += j[i];
        }
        return sum;
    }
};