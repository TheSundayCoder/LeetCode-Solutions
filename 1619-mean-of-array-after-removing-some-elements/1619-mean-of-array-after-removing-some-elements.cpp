class Solution {
public:
    double trimMean(vector<int>& arr) {
        double ans = 0;
        int count = 0;
        sort(arr.begin(), arr.end());
        int sp = arr.size()*0.05;
        int ep = arr.size()-arr.size()*0.05-1;
        for(int i = sp ; i <=ep ; i++){
            ans += arr[i];count++;
        }
        return ans/count;
    }
};