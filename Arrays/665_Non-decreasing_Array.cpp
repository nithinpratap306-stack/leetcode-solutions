class Solution {
public:
    bool checkPossibility(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i+1<n;i++){
            if(nums[i]>nums[i+1]){
                cnt++;
                if(cnt>1) return false;
                
                if(i==0 || nums[i-1]<=nums[i+1]){
                    nums[i]=nums[i+1];
                }
                else{
                    nums[i+1]=nums[i];
                }
            }
        }
        return true;
    }
};
/*Time complexity: O(n), where n is the length of nums. The loop traverses the array once, with O(1) work per element.
Space complexity: O(1) extra space. The algorithm modifies the input in place and uses a few scalar variables.*/