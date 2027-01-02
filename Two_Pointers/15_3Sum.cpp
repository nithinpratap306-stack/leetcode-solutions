class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>>ans;
        for(int i=0;i<nums.size()-2;i++){
            if(i>0 && nums[i]==nums[i-1]) continue;

            int l=i+1;
            int r=n-1;
            while(l<r){
                int sum=nums[l]+nums[r]+nums[i];

                if(sum<0){
                    l++;
                }
                else if(sum>0){
                    r--;
                }
                else{
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                    while(l<r && nums[l]==nums[l-1]) l++;
                    while(l<r && nums[r]==nums[r+1]) r--;
                }
            }
        }
        return ans;
    }
};
/*Time Complexity: O(n^2)
The sorting step takes O(n log n). The main part of the algorithm consists of a nested loop structure: the outer loop runs n times, and for each iteration, a two-pointer approach scans the remainder of the array, which also takes O(n) time. Therefore, the overall time complexity is dominated by O(n^2).
Space Complexity: O(1) or O(log n)
The space complexity depends on the implementation of the sorting algorithm used by the system. Most standard libraries use heapsort or quicksort, requiring O(log n) auxiliary space for the recursion stack. Aside from the space required to store the output vector, no additional significant data structures are used.*/