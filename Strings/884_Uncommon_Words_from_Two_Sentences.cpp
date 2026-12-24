class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {
        stringstream st1(s1+" "+s2);
        string word;
        
        unordered_map<string , int>mp;
        while(st1>> word){
            mp[word]++;
        }
        
        vector<string>ans;
        for(auto const& [key,val]: mp){
            if(val==1) ans.push_back(key);
        }
        return ans;
    }
};
/*Time Complexity: O(N + M)
The time complexity is linear relative to the total number of characters in both strings, where N is the length of s1 and M is the length of s2. The algorithm traverses both strings once to tokenize the words and populate the hash map. The final loop iterates over the unique words in the map. Since the number of words and their lengths are bounded by the total number of characters, the overall complexity is O(N + M).
Space Complexity: O(N + M)
The space complexity is also linear. In the worst case, where every word in both strings is unique, the unordered_map will store all words, requiring space proportional to the total number of characters in both input strings. Additionally, the stringstream and the resulting vector contribute to this linear space requirement.*/