class Solution {
public:
    int minLengthAfterRemovals(string s) {
        stack<char>st;
        for(auto it:s)
        {
            if(st.empty() || st.top()==it)
            {
                st.push(it);
            }
            else
            {
                st.pop();
            }
        }
        return st.size();
    }
};