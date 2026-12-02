class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        vector<int>wealth(accounts.size());
        for(auto v : accounts){
            int count = 0;
            for(int k : v){
                count += k;
            }
            wealth.push_back(count);
        }

        int maxi = *std::max_element(wealth.begin(), wealth.end());
        return maxi;
    }
};