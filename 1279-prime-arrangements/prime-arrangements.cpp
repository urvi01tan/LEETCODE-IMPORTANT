class Solution {
public:
   int MOD = 1e9 + 7;;
    void calc(int i, vector<int>& prime) {
        int n = prime.size();
        for (int j =i; i*j < n; j++) {
            prime[i * j] = 1;
        }
        return;
    }
    int fac(long long i) {
        if (i == 1 || i == 0)
            return 1;
        return i * fac(i - 1)%MOD;
    }
    int numPrimeArrangements(int n) {
        // 100 takkkkk kitne prime number h
        // calculate no. of primeee

        int c = 0;
        vector<int> prime(n + 1, 0);
        prime[0] = 1;
        prime[1] = 1;
        for (int i = 0; i <= n; i++) {
            if (prime[i] == 0) {
                cout<<i<<" ";
                c++;
                calc(i, prime);
            }
        }
cout<<"hiii"<<endl;
      int  numberofprime = fac(c) % MOD;
        int non = fac(n - c) % MOD;
        cout<<c<<" "<<numberofprime<<" "<<non<<endl;
    return (1LL * numberofprime * non) % MOD;
    }
};