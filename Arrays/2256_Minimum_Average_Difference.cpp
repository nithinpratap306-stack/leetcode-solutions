class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total=0,prefix=0;
        int n=nums.size();

        for(int i: nums) total+=i;

        int ind=0;
        long long minD=LLONG_MAX;

        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];

            long long pavg=(prefix)/(i+1);
            long long savg=(i==n-1)? 0 : (total-prefix)/(n-i-1);
            long long diff=abs(savg-pavg);
            cout<<diff<<minD<<endl;
            if(minD>diff){
                minD=diff;
                ind=i;
            }
        }
        return ind;
    }
};
/*Time complexity: O(n), since we traverse the array once to compute the total sum and then another single pass to compute prefixes and averages.
Space complexity: O(1), aside from a few variables (no extra data structures proportional to n).*/