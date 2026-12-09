class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int>ans;
        int minLen=to_string(low).size();
        int maxLen=to_string(high).size();

        for(int len=minLen;len<=maxLen;len++){
            for(int start=1;start+len-1<=9;start++){
                int num=0;
                for(int j=start;j<start+len;j++){
                    num=num*10+j;
                }
                if(num>=low && num<=high) ans.push_back(num);
            }
        }
        return ans;
    }
};
/*The algorithm builds all sequential digit numbers whose length is between the number of digits of low and high.

- Outer loop: len runs from minLen to maxLen. maxLen at most 10 (since 32-bit int has up to 10 digits, but practically small). Let L be maxLen − minLen + 1, which is at most 10 in typical cases.
- Inner loop: for each len, start runs from 1 to 9 − len + 1. The total number of generated candidate numbers is at most the number of all sequential-digit numbers with length up to maxLen, which is O(9 + 8 + ... + (10 − minLen)) = O(9·minLen) in the worst case, bounded by a constant factor.

Constructing each number:
- The inner-most loop runs len times to build the number, so O(len) work per candidate.

Overall time complexity:
- Let maxLen be the number of digits of high. The total time is proportional to the number of generated candidates times their length: O(sum over len of (9 − len + 1) · len). This is bounded by a small constant times maxLen^2, i.e., O(maxLen^2). In practical terms, since maxLen ≤ 10 for 32-bit ints, this is effectively O(1) with a small constant; more generally, it can be described as O(k^2) where k is the number of digits in high.

Space complexity:
- The algorithm uses a fixed amount of extra space besides the output. The ans vector stores at most about 9 + 8 + ... + 1 = O(1) numbers (bounded by a small constant). Additional space is O(1). The output itself requires O(number of results) space, which is also bounded by O(1) in terms of input size but is accounted separately as the returned vector.*/