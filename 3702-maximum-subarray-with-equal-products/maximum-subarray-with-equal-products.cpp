class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        
        for(int i=0; i<n; i++){
            long long product = 1;
            long long gcd = 0;
            long long lcm = 1;

            for(int j=i; j<n; j++){
                long long x = nums[j];

                if(product > LLONG_MAX/x) break;

                product *= nums[j];

                gcd = __gcd(gcd, x);

                long long d = __gcd(lcm, x);

                lcm = (lcm/ d)* x;

                if(product == gcd * lcm){
                    ans = max(ans, j - i + 1);
                }
            }
        }
        return ans;
    }
};