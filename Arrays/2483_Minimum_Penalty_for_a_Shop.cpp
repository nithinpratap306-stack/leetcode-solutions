class Solution {
public:
    int bestClosingTime(string customers) {
        int ans=-1;
        int n=customers.size();
        int totaly=0;
        for(char c: customers){
            if(c=='Y') totaly++;
        }
        
        int no=0,yes=0;
        int mnpenalty=INT_MAX;

        for(int i=0;i<=n;i++){
            int penalty=no+(totaly-yes);
            if(penalty<mnpenalty){
                mnpenalty=penalty;
                ans=i;
            }
            if(i!=n && customers[i]=='N') no++;
            else if(i!=n && customers[i]=='Y') yes++;
        }

        return ans;
    }
};
/*- Time Complexity: (O(n))
- Auxiliary Space Complexity: (O(1))*/