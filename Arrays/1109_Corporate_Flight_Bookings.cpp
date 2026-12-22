class Solution {
public:
    vector<int> corpFlightBookings(vector<vector<int>>& bookings, int n) {
        vector<int>ans(n+1,0);
        for(vector<int> &v: bookings){
            int f=v[0]-1;
            int l=v[1]-1;
            int seats=v[2];
            
            ans[f]+=seats;
            ans[l+1]-=seats;       //specifying the range in which the seats should be added
        }
        for(int i=1;i<=n;i++){
            ans[i]+=ans[i-1];
        }
        ans.pop_back();
        return ans;
    }
};
/*ime Complexity: O(n + m), where n is the number of flights and m is the number of bookings. The algorithm iterates through the list of bookings once to apply the difference array technique, taking O(m) time, and then performs a single pass through the ans vector of size n to compute the prefix sums, taking O(n) time.
Space Complexity: O(n) to store the answer vector. While the difference array is used to track the changes, it scales linearly with the number of flights. No additional significant data structures are used that grow with the input size m.*/