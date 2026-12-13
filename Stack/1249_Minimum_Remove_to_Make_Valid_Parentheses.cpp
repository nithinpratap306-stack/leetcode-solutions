class Solution {
public:
    string minRemoveToMakeValid(string s) {
        stack<int>st;
        vector<bool>remove(s.size(),false);
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                st.push(i);
            }
            else if(s[i]==')'){
                if(st.empty()){
                    remove[i]=true;
                }
                else st.pop();
            }
        }
        while(!st.empty()){
            remove[st.top()]=true;
            st.pop();
        }
        string ans="";
        for(int i=0;i<s.size();i++){
            if(remove[i]==false) ans+=s[i];
        }
        return ans;
    }
};
/*- Time Complexity: (O(n))
- Auxiliary Space Complexity: (O(n)) (stack + removal vector).
- Overall Space Complexity: (O(n)) (including output).*/