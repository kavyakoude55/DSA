
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        int n = p.size();
        int m = s.size();

        vector<int> ans;

        // Step 1: Check whether pattern is larger
        if(n > m) return ans;

        // Step 2: Create frequency arrays
        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);

        // Step 3: Build frequency arrays
        for(int i = 0; i < n; i++) {
            freq1[p[i] - 'a']++;
            freq2[s[i] - 'a']++;
        }

        // Step 4: Check the first window
        if(freq1 == freq2) {
            ans.push_back(0);
        }

        // Step 5: Slide the window
        for(int i = n; i < m; i++) {

            // Add incoming character
            freq2[s[i] - 'a']++;

            // Remove outgoing character
            freq2[s[i - n] - 'a']--;

            // Step 6: Compare frequencies
            if(freq1 == freq2) {
                ans.push_back(i - n + 1);
            }
        }

        // Step 7: Return all matching indices
        return ans;
    }
};
