class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int m1=INT_MIN,m2=INT_MIN,m3=INT_MIN;
        int mn1=INT_MAX,mn2=INT_MAX;
        for(int i: nums){
            if(i>m1){
                m3=m2;
                m2=m1;
                m1=i;
            }
            else if(i>m2){
                m3=m2;
                m2=i;
            }
            else if(i>m3){
                m3=i;
            }
            if(i<mn1){
                mn2=mn1;
                mn1=i;
            }
            else if(i<mn2){
                mn2=i;
            }
        }
        return max(m1*m2*m3 , mn1*mn2*m1);
    }
};
/*Time Complexity: O(n)
The algorithm performs a single pass through the input vector of size n. Inside the loop, it performs a constant number of comparisons and assignments, resulting in linear time complexity.
Space Complexity: O(1)
The algorithm uses a fixed number of integer variables (m1, m2, m3, mn1, mn2) to store the top three maximums and top two minimums. The space used does not grow with the size of the input.*/