class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans = INT_MIN;
        int minSum=0;
        int prefix=0;

        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            ans=max(ans,prefix-minSum);

            if(minSum>prefix) minSum=prefix;
        }
        return ans;
    }
};
/*Analysis Result
Time Complexity: O(n)
The algorithm performs a single pass through the input vector of size n, where each iteration involves constant time operations (addition, comparison, and assignment). Therefore, the time complexity scales linearly with the number of elements in the input.
Space Complexity: O(1)
The algorithm uses a fixed amount of extra space to store a few integer variables (ans, minSum, prefix, and i). The space used does not depend on the size of the input vector, resulting in constant space complexity.*/