class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low=0,mid=0,high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low++],nums[mid++]);
            }
            else if(nums[mid]==1) mid++;
            else{
                swap(nums[mid],nums[high--]);
            }
        }
    }
};
/*Time Complexity: O(n)
The algorithm performs a single pass through the array using the three-pointer approach (Dutch National Flag algorithm). Each element is visited at most once, and each operation inside the loop (swapping and incrementing/decrementing pointers) takes constant time. Therefore, the time complexity scales linearly with the size of the input array.
Space Complexity: O(1)
The sorting is performed in-place. The algorithm only uses a fixed amount of extra space for the three integer pointers (low, mid, and high), regardless of the input size. No additional data structures are created.*/