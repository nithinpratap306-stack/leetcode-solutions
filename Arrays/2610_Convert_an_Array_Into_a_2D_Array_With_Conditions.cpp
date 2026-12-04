class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        unordered_map<int,int>mp;
        vector<vector<int>>ans;
        
        for(int i: nums){
            int row=mp[i]++;
            if(row==ans.size()) ans.push_back({});

            ans[row].push_back(i);
        }
        return ans;
    }
};
/*Time complexity: O(n), where n is the length of nums. Each element is processed once and inserted into a row. Accesses to the unordered_map are average O(1).
Space complexity: O(k + n), where k is the number of distinct rows created (i.e., the maximum value of mp[i] encountered) which is at most the number of distinct values in nums, and n is the total number of elements stored in the resulting matrix.
More specifically, the result stores all elements, so O(n) additional space for the output plus O(k) for the map.*/