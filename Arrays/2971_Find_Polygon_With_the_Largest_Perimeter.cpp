class Solution {
public:
    long long largestPerimeter(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long perimeter=0;
        for(int i: nums) perimeter+=i;
        int side=nums.size();
        for(int i=nums.size()-1;i>=0;i--){
            if((perimeter-nums[i])<=nums[i]){
                perimeter-=nums[i];
                side--;
            }
            else break;
        }
        if(side<3) return -1;
        return perimeter;
    }
};
/*- Time Complexity: (O(nlog n))
- Auxiliary Space Complexity: (O(log n)) (sorting stack).
- Overall Space: (O(log n)).*/