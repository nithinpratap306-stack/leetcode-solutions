class Solution {
public:
    string frequencySort(string s) {
        int n=s.size();
        unordered_map<char,int>freq;
        vector<vector<char>>bucket(n+1);
        for(char c: s){
            freq[c]++;
        }
        for(auto const& [val,f]: freq){
            bucket[f].push_back(val);
        }
        string ans="";
        int i=n;
        for(int i=n;i>=1;i--){
            for(char c: bucket[i]){
                ans.append(i,c);
            }
        }
        return ans;
    }
};
/*Time complexity: O(n). Building the frequency map is O(n). Filling the buckets iterates over at most n characters divided among buckets, and constructing the result visits each character once, yielding O(n). Accessing and pushing into buckets is O(1) on average. Overall O(n).
Space complexity: O(n). The frequency map stores at most n distinct characters (in practice up to constant factors for typical ASCII), and the bucket structure stores all characters again, totaling O(n) extra space. The resulting string is also O(n) in space.*/