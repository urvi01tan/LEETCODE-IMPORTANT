/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int l=1;
        int r=n;
        while(l<=r)
        {
            int g=l+(r-l)/2;
              cout<<l<<" "<<r<<" "<<g<<" "<<endl;
              cout<<guess(g)<<endl;
            if(guess(g)==1)
            {
l=g+1;
            }
            else if(guess(g)==-1)
            {
                r=g-1;
            }
            else
            {
                return g;
            }
          
        }
        return r;
    }
};