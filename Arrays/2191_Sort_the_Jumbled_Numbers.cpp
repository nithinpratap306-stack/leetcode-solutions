class Solution {
public:
    vector<int> sortJumbled(vector<int>& mapping, vector<int>& nums) {
        vector<pair<int,int>>v;
        for(int i=0;i<nums.size();i++){
            int transformed=0;
            int place=1;
            int num=nums[i];

            if(num==0) transformed=mapping[0];

            while(num>0){
                int digit=num%10;
                transformed+=mapping[digit]*place;
                place*=10;
                num/=10;
            }
            v.push_back({transformed,i});
        }

        sort(v.begin(),v.end());
        vector<int>ans;
        for(auto &[transformed,index]:v){
            ans.push_back(nums[index]);
        }
        return ans;
    }
};
/*Time complexity: For each element in nums, we process its digits once to compute the transformed value. If n = nums.size() and each number has at most d digits (d is bounded by log10(max(nums)) + 1), the transformation is O(d) per element. Then we sort n pairs, which costs O(n log n). Overall time complexity is O(n log n + n d). In typical constraints where d is small (constant), it is O(n log n).
Space complexity: We store a vector of n pairs (transformed value, original index) plus the output vector of size n. The extra space is O(n). If we consider the input nums and mapping apart, the auxiliary space is O(n).*/