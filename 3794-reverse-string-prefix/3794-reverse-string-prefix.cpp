class Solution {
public:
    string reversePrefix(string s, int k) {
        if(k>s.size())return s;
        int i=0;
        int j=k-1;
        while(i<=j)
        {
            swap(s[i],s[j]);
            i++;
            j--;
        }
        return s;
    }
};