class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> x;
        for(int i = 0 ; i < arr.size() ; i++){
            x[arr[i]]++;
        }int count = 0;
         for(int i = 0 ; i < arr.size() ; i++){
            if(x[arr[i]]==1){count++;}
            if(count==k)return arr[i];
        }
        return "";
    }
};