class Solution {
public:
int ans=0;
//RECURSIONNNNNN
int ways(int index,vector<char>&vowels,int len,int n)
{
    if(len==n)return 1;
    if(index==vowels.size())return 0;
    int king=0;
    for(int i=index;i<vowels.size();i++)
    {
king=king+ways(i,vowels,len+1,n);
    }
    return king;
}
    int countVowelStrings(int n) {
        vector<char>vowels={'a','e','i','o','u'};
        int hello=ways(0,vowels,0,n);
       // cout<<hello<<endl;
        return hello;

    }
};