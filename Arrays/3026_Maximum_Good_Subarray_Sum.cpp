class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        vector<long long>prefix(n,0);
        unordered_map<long long ,long long >mp;

        for(int i=0;i<n;i++){
            prefix[i]=(i==0)? nums[i]:prefix[i-1]+nums[i];
        }
        mp[nums[0]]=0; //nums[0] -> prefix[0]
        long long ans=LLONG_MIN;

        for(int j=1;j<n;j++){
            int exp1=nums[j]-k;
            int exp2=nums[j]+k;

            if(mp.find(exp1)!=mp.end()){
                ans=max(ans,prefix[j]-mp[exp1]);
            }
            if(mp.find(exp2)!=mp.end()){
                ans=max(ans,prefix[j]-mp[exp2]);
            }
            if(mp.find(nums[j])!=mp.end()){
                mp[nums[j]]=min(mp[nums[j]],prefix[j-1]);
            }
            else{
                mp[nums[j]]=prefix[j-1];
            }
        }
        return (ans==LLONG_MIN)?0:ans;
    }
};
/*Time Complexity: O(n)
The algorithm iterates through the input vector of size n exactly once. Inside the loop, hash map operations (find, insert, and update) have an average time complexity of O(1). Therefore, the overall average time complexity is linear with respect to the size of the input.
Space Complexity: O(n)
The algorithm uses a prefix sum vector of size n and an unordered_map that, in the worst case (where all elements are unique), will store n key-value pairs. Thus, the auxiliary space required is linear.*/