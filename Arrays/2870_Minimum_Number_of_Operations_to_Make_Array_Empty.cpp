class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int,int>mp;
        for(int i: nums) mp[i]++;
        int ans=0;
        for(auto const& [elem, freq]: mp){
            if(freq==1) return -1;
            ans+=(freq+2)/3;
        }
        return ans;
    }
};
/*Time complexity: O(n), where n is the size of nums. The single pass to build the frequency map and the subsequent iteration over the map entries both run in linear or near-linear time with respect to the number of elements.
Space complexity: O(k), where k is the number of distinct elements in nums (the size of the frequency map). In the worst case, k = n, so space is O(n).*/