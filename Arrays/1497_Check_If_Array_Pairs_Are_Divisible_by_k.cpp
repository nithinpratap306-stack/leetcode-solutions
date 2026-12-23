class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
        vector<int>mp(k,0);
        for(int i: arr){
            int rem=((i%k)+k)%k;
            mp[rem]++; 
        }

        if(mp[0]%2!=0) return false; 

        for(int i=1;i<=k/2;i++){
            if(i==k-i){
                if(mp[i]%2!=0) return false;
            }
            else{
                if(mp[i]!=mp[k-i]) return false;
            }
        }
        return true;
    }
};
/*Time Complexity: O(n + k)
The algorithm iterates through the input array of size n once to populate the frequency map, which takes O(n). Then, it iterates through the frequency map up to k/2 to check the pairing conditions, which takes O(k). Therefore, the total time complexity is O(n + k).
Space Complexity: O(k)
The algorithm uses a vector (mp) of size k to store the frequencies of the remainders. The space required grows linearly with the value of k, regardless of the size of the input array n.*/