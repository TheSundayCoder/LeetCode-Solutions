class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {vector<int> p;
       map<int,int> a;
       map<int,int> b;
       for(int i = 0 ; i < nums1.size() ; i++){
        a[nums1[i]]++;
       }
       for(int i = 0 ; i < nums2.size() ; i++){
        b[nums2[i]]++;
       }
       for(auto it:a){
            if(b[it.first]>0){
                p.push_back(it.first);
            }
       }
      return p;
    }
};