class Solution {
public:
    long long countBadPairs(vector<int>& nums) {
        int n=nums.size();
        long long total=1ll*n*(n-1)/2;
        long long good=0;
        unordered_map<int,int>mp;

        for(int i=0;i<n;i++){
            int key=nums[i]-i;

            good+=mp[key]++;
        }

        return total-good;
    }
};
/*- Time: (O(n)) average.
- Auxiliary Space: (O(n)).
- Overall Space: (O(n)).*/