class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        vector<vector<int>>ans;
        sort(arr.begin(),arr.end());
        int mn=INT_MAX;
        for(int i=1;i<arr.size();i++){
            mn=min(mn,arr[i]-arr[i-1]);
        }
        for(int i=1;i<arr.size();i++){
            if(arr[i]-arr[i-1]==mn){
                ans.push_back({arr[i-1],arr[i]});
            }
        }
        return ans;
    }
};
/*Time Complexity: O(n log n)
The dominant factor is the sorting of the input array, which takes O(n log n) time. The subsequent two linear passes through the array to find the minimum difference and collect the pairs both take O(n) time. Therefore, the overall complexity is O(n log n).
Space Complexity: O(1) or O(n)
If we ignore the space required for the output vector, the auxiliary space complexity is O(1) (or O(log n) depending on the implementation of the sorting algorithm). If we include the space required to store the result, the complexity is O(n) in the worst case where every adjacent pair has the same minimum difference.*/