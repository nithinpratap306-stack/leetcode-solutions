class Solution {
public:
    bool comp(int a, int b, int cond){
        if(cond==-1){
            if(b<a) return true;
        }
        else if(cond==0){
            if(a==b) return true;
        }
        else{
            if(b>a) return true;
        }
        return false;
    }
    int countMatchingSubarrays(vector<int>& nums, vector<int>& pattern) {
        int n=nums.size();
        int m=pattern.size();
        int ans=0;
        for(int i=0;i<n-m;i++){
            bool valid=true;;
            for(int j=0;j<m;j++){
                if(!comp(nums[i+j],nums[i+j+1],pattern[j])){
                    valid=false;
                    break;
                }
            }
            if(valid) ans++;
        }
        return ans;
    }
};
/*Time Complexity: O(N * M)
Where N is the size of the nums vector and M is the size of the pattern vector. The algorithm uses a nested loop structure: the outer loop runs approximately N - M times, and for each iteration, the inner loop runs M times to validate the pattern. In the worst case, every element of the pattern is checked against the corresponding elements in the nums array.
Space Complexity: O(1)
The algorithm uses a constant amount of extra space for variables like n, m, ans, i, j, and valid. No additional data structures that scale with the input size are used.*/