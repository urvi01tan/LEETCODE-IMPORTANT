class Solution {
public:
struct cmp{
    public:
    bool operator()(char a,char b)
    {
        return a>b;
    }
};
    string sortVowels(string s) {
        string t=s;
        vector<char>ans;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='a' ||s[i]=='e' || s[i]=='i' ||s[i]=='o' || s[i]=='u' || s[i]=='A' ||s[i]=='E' || s[i]=='I' ||s[i]=='O' || s[i]=='U')
            {
                ans.push_back(s[i]);
                t[i]='1';
            }
            else
            {
                t[i]=s[i];
            }
        }
        sort(ans.begin(),ans.end(),cmp());
        for(auto it:ans)
        cout<<it<<" ";
        int k=ans.size()-1;
        for(int i=0;i<t.size();i++)
        {
            if(t[i]=='1')
            {
                t[i]=ans[k];
                k--;
            }
        }
        return t;
    }
};