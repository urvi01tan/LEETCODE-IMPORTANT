class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char>st1;
        stack<char>st2;
        for(auto it:s)
        {
            if(it=='#' && !st1.empty())
            {
                st1.pop();
            }
            else if(it!='#')
            {
                st1.push(it);
            }
        }
        for(auto it:t)
        {
            if(it=='#'&& !st2.empty())
            {
                st2.pop();
            }
            else if(it!='#')
            {
                st2.push(it);
            }
        }
string s1="";
while(!st1.empty())
{
    s1=s1+st1.top();
    st1.pop();
}
string s2="";
while(!st2.empty())
{
    s2=s2+st2.top();
    st2.pop();
}
cout<<s1<<" "<<s2;
return s1==s2;
    }
};