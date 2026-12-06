class Solution {
public:
    unordered_map<int,int>p;
    int find(int x){
        if(p[x]!=x) p[x]=find(p[x]);

        return p[x];
    }
    int minOperations(vector<int>& nums) {
        for(int i: nums){
            p[i]=i;
        }
        int ans=0,n=nums.size();
        for(int i=0;i<n/2;i++){
            int a=find(nums[i]);
            int b=find(nums[n-1-i]);

            if(a!=b){
                ans++;
                p[a]=b;
            }
        }
        return ans;
    }
};
/*Time complexity: O(n α(n)) where α(n) is the inverse Ackermann function, due to the use of union-find with path compression in find and union-like operations. In this specific code, unions happen at most floor(n/2) times, and finds are amortized nearly constant.
Space complexity: O(k), where k is the number of distinct values in nums, as the unordered_map p stores a parent for each distinct value. In the worst case, k = n.*/