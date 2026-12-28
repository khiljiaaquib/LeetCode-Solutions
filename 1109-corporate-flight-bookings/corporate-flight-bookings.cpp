class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        int b = bookings.size();
       vector<int>diff(n+1,0);
       for(int i=0;i<b;i++){
           int start = bookings[i][0]-1;
           int end = bookings[i][1]-1;
           int seats = bookings[i][2];
           diff[start]+=seats;
           diff[end+1]-=seats;
       }
       for(int i =1;i<diff.size();i++){
           diff[i]+=diff[i-1];
       }
       diff.pop_back();
       return diff;
    }
};