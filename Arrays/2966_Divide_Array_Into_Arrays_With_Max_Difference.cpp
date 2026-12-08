class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());

        for(int i=0;i<nums.size();i+=3){
            int diff=nums[i+2]-nums[i];
            if(diff>k) return {};

            ans.push_back({nums[i],nums[i+1],nums[i+2]});
        }
        return ans;
    }
};
/*Time complexity: Sorting nums takes O(n log n). The following loop runs n/3 iterations with O(1) work per iteration, so O(n). Overall O(n log n).
Space complexity: Sorting is in-place (assuming standard sort) and the resulting ans stores n/3 triplets, so O(n) additional space for the result. Overall O(n) auxiliary space (excluding the output).*/