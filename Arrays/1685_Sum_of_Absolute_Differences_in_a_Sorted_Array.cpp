class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,0);
        int total=0;

        for(int i=0;i<n;i++){
            total+=nums[i];
        }
        int prefix=0;
        for(int i=0;i<n;i++){
            prefix+=nums[i];
            ans[i]+=total-prefix-((n-i-1)*nums[i]);
        }
        int suffix=0;
        for(int i=n-1;i>=0;i--){
            suffix+=nums[i];
            ans[i]+= nums[i]*i - (total-suffix);
        }
        return ans;
    }
};
/*- Time complexity: O(n). The function makes two linear passes (one forward to compute totals and partial sums, one backward to accumulate differences), plus an initial pass to compute the total sum. Overall proportional to 3n operations, i.e., O(n).
- Space complexity: O(1) additional space beyond the output vector. It uses a few scalar variables and the output vector ans (which is required by the problem), so extra space remains constant.*/