class Solution {
public:
    int maxFreqSum(string s) {
        unordered_map<char,int>vowels,consonants;
        for(auto it:s)
        {
            if(it=='a' || it=='e' || it=='i' || it=='o'|| it=='u')
            {
                vowels[it]++;
            }
            else
            {
                consonants[it]++;
            }
        }
        int vo=0;
        int co=0;
        for(auto it:vowels)
        {
            vo=max(vo,it.second);
        }
        for(auto it:consonants)
        {
            co=max(co,it.second);
        }
        return vo+co;
    }
};