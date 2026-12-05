class Solution {
public:
    string reverseParentheses(string s) {
        //stackkkkkk     jaise hi ( put inside stackkk ) reverse exisiting and if upper ( put backkkkkk) 
        stack<char>st;
        for(auto it:s)
        {
           if(it=='(')
           {
            st.push(it);
           }
           else if(it==')')
           {vector<char>vec;
            while(st.top()!='(')
            {
                char k=st.top();
                st.pop();
                vec.push_back(k);
            }
            st.pop();

            for(auto open:vec)
            {st.push(open);
            cout<<open<<" ";}
           }
           else
           {
            st.push(it);
           }
        }

        string ans="";
        while(!st.empty())
        {
            ans=ans+st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};