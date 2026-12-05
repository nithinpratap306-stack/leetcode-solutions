class Solution {
public:
    int longestCommonSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        vector<int>prev(m+1,0), curr(m+1,0);
        
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(s[i-1]==t[j-1]){
                    curr[j]=1+prev[j-1];
                }
                else curr[j]=max(prev[j],curr[j-1]);
            }
            prev=curr;
        }
        return prev[m];
    }
};
/*Time complexity: O(n*m), where n is length of s and m is length of t. The double nested loops process every pair (i, j).
Space complexity: O(m), since only two 1D arrays of size m+1 are kept (prev and curr), plus a few variables.*/