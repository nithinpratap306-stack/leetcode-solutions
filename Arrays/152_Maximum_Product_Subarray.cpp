class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ans=INT_MIN;
        int mx=1,mn=1;
        for(int i: nums){
            if(i<0) swap(mx,mn);
            mx=max(i,mx*i);
            mn=min(i,mn*i);

            ans=max(ans,mx);
        }        
        return ans;
    }
};
/*Time Complexity: O(n)
The algorithm performs a single pass through the input vector of size n. Each operation inside the loop (swap, multiplication, max, and min) takes constant time, O(1). Therefore, the total time complexity is linear.
Space Complexity: O(1)
The algorithm uses a fixed amount of extra space to store a few integer variables (ans, mx, mn). The space required does not grow with the size of the input vector, resulting in constant space complexity.*/