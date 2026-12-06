class Solution {
public:
    string breakPalindrome(string palindrome) {
       int i=0;
       string prev=palindrome;
       if(palindrome.size()==1)return "";
       int j=palindrome.size()-1;
       while(i<j)
       {
        if(palindrome[i]==palindrome[j]&& palindrome[i]!='a')
        {
            palindrome[i]='a';
            return palindrome;
        }
        i++;
        j--;
       }
       if(palindrome==prev)
       {
        palindrome[palindrome.size()-1]='b';
        return palindrome;
       }
       return palindrome;
    }
};