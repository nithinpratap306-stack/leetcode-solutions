class Solution {
public:
    int longestCommonPrefix(vector<int>& arr1, vector<int>& arr2) {
        unordered_set<int>s;

        for(int x: arr1){
            while(x>0){
                s.insert(x);
                x/=10;
            }
        }

        int mx=0;
        for(int x: arr2){
            while(x>0){
                if(s.find(x)!=s.end()){
                    int l=(int)to_string(x).size();
                    mx=max(mx,l);
                    break;
                }
                x/=10;
            }
        }
        
        return mx;
    }
};
/*Time Complexity: O((N + M) * D) average
Auxiliary Space: O(N * D)
Where N = arr1.size(), M = arr2.size(), and D is the maximum number of digits in an element.
*/