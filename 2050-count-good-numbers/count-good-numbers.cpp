class Solution {
public:
    long long mod = 1e9 + 7;

    long long power(long long a, long long b){
        long long ans = 1;

        while(b > 0){
            if(b % 2 == 1){
                ans = (ans * a) % mod;
            }

            a = (a * a) % mod;
            b /= 2;
        }
        return ans;
    }
    int countGoodNumbers(long long n) {
        
        int ans;
        if(n%2 == 0){
            ans = power(5, (n + 1)/2) * power(4, (n+1)/2) % mod;
        }
        else{
            ans = power(5, (n+1)/2) * power(4, n/2) % mod;
        }
        return ans;
    }
};