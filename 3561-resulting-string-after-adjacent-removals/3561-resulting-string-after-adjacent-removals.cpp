class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto it:s)
        {
            if(st.empty())
            {
                st.push(it);
            }
            else
            {
                char back=(it-'a'-1+26)%26+'a';
                char after=(it-'a'+1+26)%26+'a';
                if(st.top()==back || st.top()==after)
                {
                    st.pop();
                }
                else
                {
                    st.push(it);
                }

            }
        }


        string result="";
        while(!st.empty())
        {result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(),result.end());
        return result;
    }
};