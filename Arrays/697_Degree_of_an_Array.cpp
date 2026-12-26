class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        unordered_map<int,vector<int>>mp;
        int ans=INT_MAX,degree=0;

        for(int i=0;i<nums.size();i++){
            int x=nums[i];
            if(mp.find(x)==mp.end()){
                mp[x]={1,i,i};
            }
            else{
                mp[x][0]++;
                mp[x][2]=i;
            }
            degree=max(degree,mp[x][0]);
        }
        
        if(degree==1) return 1;

        for(auto const & [key,value]: mp){
            if(value[0]==degree){
                ans=min(ans,value[2]-value[1]+1);
            }
        }
        return ans;
    }
};
/*Time Complexity: O(N)
The algorithm performs a single pass through the input array of size N to populate the hash map, which takes O(N) time. It then iterates through the hash map once to find the minimum length. In the worst case (where all elements are unique), the map contains N entries, making this second pass also O(N). Total time complexity is O(N).
Space Complexity: O(N)
The algorithm uses an unordered_map to store the frequency, first occurrence, and last occurrence of each unique element. In the worst case, where every element in the array is unique, the map will store N entries, each containing a vector of 3 integers. Therefore, the space complexity is O(N).*/