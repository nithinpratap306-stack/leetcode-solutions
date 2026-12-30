class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(string c: arr){
            mp[c]++;
        }
        for(string c: arr){
            if(mp[c]==1){
                k--;
                if(k==0) return c;
            }
        }
        return "";
    }
};
/*Time Complexity: O(n * m)
where n is the number of strings in the array and m is the average length of each string. 
The first loop iterates through the array to populate the hash map, and the second loop iterates through the array again to find the kth distinct element. Both loops perform O(n) operations. However, since each string operation (hashing and comparison) depends on the length of the string, each access to the map takes O(m) time. Thus, the total time complexity is O(n * m).
Space Complexity: O(n * m)
The unordered_map stores each unique string from the array. In the worst case, where all strings are distinct, the map will contain n entries, each having an average length of m, leading to a space requirement of O(n * m).*/