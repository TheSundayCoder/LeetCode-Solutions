class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        map<int,int> y;
        for(int i = 0 ;i < edges.size();i++){
            for(int j = 0; j < 2;j++){
                y[edges[i][j]]++;
            }
        }
        for(auto x: y){
            if(x.second == edges.size()){
                return x.first;
               }
        }
        return 69;
    }
};