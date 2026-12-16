class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        vector<int>ans;

        for(int j: nums){
            int i=abs(j); 
            if(nums[i-1]<0) ans.push_back(i);
            nums[i-1]=-nums[i-1];
        }

        return ans;
    }
};
/*- Time Complexity: (O(n))
- Auxiliary Space Complexity: (O(1))
- Overall Space Complexity: (O(1)) excluding the output vector.*/