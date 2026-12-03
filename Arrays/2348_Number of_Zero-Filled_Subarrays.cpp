class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) {
        long long result=0;
        int cnt=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(nums[i]==0) cnt++;
            else cnt=0;
            result+=cnt;
        }
        return result;
    }
};
/*Time complexity: O(n), where n is the length of nums. Each element is processed once.
Space complexity: O(1) extra space. Uses a few scalar variables (result, cnt, n) regardless of input size.*/
