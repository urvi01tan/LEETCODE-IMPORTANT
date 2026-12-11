class Solution {
public:
    int countDigits(int num) {
      vector<int>digit;
      int king=num;
      while(num>0)
      {
        digit.push_back(num%10);
        num=num/10;
      }  
      int ans=0;
      for(auto it:digit)
      {
        if(king%it==0)ans++;
      }
      return ans;
    }
};