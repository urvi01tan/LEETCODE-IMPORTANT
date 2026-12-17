class Solution {
public:
    string reversePrefix(string word, char ch) {
       stack<char>st;
       int index=-1;
       for(int i=0;i<word.size();i++)
       {
    if(word[i]!=ch)
    {
        st.push(word[i]);
       
    }
    else
    {st.push(word[i]);
     index=i;
        break;
    }
       } 
       if(index==-1)return word;
       string ans="";
       while(!st.empty())
       {
        ans=ans+st.top();
        st.pop();
       }
       for(int i=index+1;i<word.size();i++)
       {
        ans=ans+word[i];
       }
       return ans;
    }
};