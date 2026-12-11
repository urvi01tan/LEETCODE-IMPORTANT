class Solution {
public:
    int findClosest(int x, int y, int z) {
        int a1=abs(x-z);
        int b1=abs(y-z);
        if(a1<b1)return 1;
        if(b1<a1)return 2;
        return 0;
    }
};