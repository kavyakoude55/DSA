class Solution {
public:
    int maxLength(vector<int>& nums) {
        int n = nums.size();
        int length = 0;
        
        for(int i=0; i<n; i++){
            long long product = 1;
            int g = 0;
            long long lcm = 1;

            for(int j=i; j<n; j++){
                int x = nums[j];

                if(product > LLONG_MAX/x) break;

                product *= x;
                g = gcd(g, x);
                long long d = gcd(lcm, x);
                lcm = (lcm/d * x);

                if(product == lcm * g){
                    length = max(length, j-i+1);
                }

            }
        }
        return length;
    }
};