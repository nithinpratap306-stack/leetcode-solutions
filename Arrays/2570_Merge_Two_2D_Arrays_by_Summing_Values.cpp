class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        int i=0,j=0;
        vector<vector<int>>ans;
        while(i<n && j<m){
            if(nums1[i][0]==nums2[j][0]){
                ans.push_back( {nums1[i][0] , nums1[i][1]+nums2[j][1]} );
                i++;
                j++;
            }
            else if(nums1[i][0]<nums2[j][0]){
                ans.push_back(nums1[i]);
                i++;
            }
            else{
                ans.push_back(nums2[j]);
                j++;
            }
        }
        while(i<n){
            ans.push_back(nums1[i]);
            i++;
        }
        while(j<m){
            ans.push_back(nums2[j]);
            j++;
        }
        return ans;
    }
};
/*- Time complexity: O(n + m), where n is nums1.size() and m is nums2.size(). Each element from both input arrays is processed a constant number of times in the merge steps.
- Space complexity: O(1) extra space beyond the output. The function stores the result vector of merged rows, so the total auxiliary space is O(k), where k is the number of distinct keys after merging (at most n + m). If counting the output, overall space is O(n + m).*/