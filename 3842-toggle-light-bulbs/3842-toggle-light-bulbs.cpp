class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> q(101,false);
        for(int i = 0 ; i < bulbs.size() ; i++){
             q[bulbs[i]]=!q[bulbs[i]];
        }
        vector<int> x;
        for(int i = 1 ;i < 101 ; i++){
            if(q[i]==true){x.push_back(i);}
        }
        return x;
    }
};