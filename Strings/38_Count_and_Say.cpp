class Solution {
public:
    string countAndSay(int n) {
        string rle="1";
        for(int i=1;i<n;i++){
            int ind=0;
            string nrle="";
            int cnt=1;
            while(ind<rle.size()){
                if(ind+1 < rle.size() && rle[ind]==rle[ind+1]){
                    cnt++;
                }
                else{
                    nrle+=to_string(cnt)+rle[ind];
                    cnt=1;
                }
                ind++;
            }
            rle=nrle;
        }
        return rle;
    }
};
/*Time Complexity: O(2^n)
The time complexity is exponential because each term in the sequence can be significantly longer than the previous one. In the worst case, the length of the string grows at a rate proportional to a constant factor (related to Conway's constant), meaning the number of operations required to process each character increases exponentially with n.
Space Complexity: O(2^n)
The space complexity is also exponential because we need to store the string for the current iteration and the newly generated string. The memory required to hold the string grows exponentially as n increases.*/