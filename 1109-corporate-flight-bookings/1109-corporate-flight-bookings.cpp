class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int> h(n,0);
        for(int i = 0 ; i < bookings.size() ; i++){
            h[bookings[i][0]-1] += bookings[i][2];
            if(bookings[i][1]!=n){h[bookings[i][1]] -= bookings[i][2];}
        }
        for(int i = 1 ; i < n ; i++){
                         h[i] = h[i-1]+h[i];
        }
        return h;
    }
};