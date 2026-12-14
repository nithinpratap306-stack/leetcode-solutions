class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for(int &i: nums){
            if(i==0) i=-1;
        }
        int mx=0;
        unordered_map<int,int>mp;
        mp[0]=-1;
        int prefix=0;

        for(int i=0;i<nums.size();i++){
            prefix+=nums[i];
            if(mp.find(prefix)!=0) mx=max(mx,i-mp[prefix]);
            else mp[prefix]=i;
        }
        return mx;
    }
};
/*- Time Complexity: (O(n)) average.
- Auxiliary Space Complexity: (O(n)).
- Overall Space Complexity: (O(n)).*/