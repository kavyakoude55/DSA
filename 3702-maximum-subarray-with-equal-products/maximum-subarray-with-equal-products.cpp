class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;

        for(int i=0; i<n; i++){
            long long pro = 1;
            int g = 0;
            long long lcm = 1;

            for(int j=i; j<n; j++){
                long long x = nums[j];
                if(pro > LLONG_MAX/x){
                    break;
                }
                pro *= x;

                g = gcd(g, x);
                long long d = gcd(lcm, x);

                lcm = (lcm/d) * x;

                if(lcm * g == pro){
                    ans = max(ans, j-i+1);
                }
            }
        }
        return ans;
    }
};