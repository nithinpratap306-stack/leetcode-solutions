class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        vector<int>yr(101,0);
        for(auto const& log:logs){
            yr[log[0]-1950]+=1;
            yr[log[1]-1950]-=1;
        }

        int maxPop=yr[0];
        int ans=1950;

        for(int i=1;i<101;i++){
            yr[i]+=yr[i-1];

            if(maxPop<yr[i]){
                maxPop=yr[i];
                ans=i+1950;
            }
        }
        return ans;
    }
};
/*Time Complexity: O(N), where N is the number of logs. The algorithm iterates through the input list once to populate the difference array and then performs a single pass over a fixed-size array of 101 elements to calculate prefix sums.
Space Complexity: O(1). Although a vector is used, its size is constant (101 elements) regardless of the input size N.*/