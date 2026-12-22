class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        int ans=0;
        vector<int>mp(60,0);
        for(int i=0;i<time.size();i++){
            int rem= time[i] % 60;
            ans+=mp[(60-rem)%60];
            mp[rem]++;
        }
        return ans;
    }
};
/*Time Complexity: O(n)
The algorithm performs a single pass through the input vector of size n. Each operation inside the loop (modulo, addition, and array indexing) takes constant time O(1). Therefore, the total time complexity is linear relative to the number of elements in the input.

Space Complexity: O(1)
The algorithm uses a fixed-size vector (mp) of length 60 to store the frequency of remainders. Since this size is constant and does not grow with the input size n, the space complexity is considered constant.*/