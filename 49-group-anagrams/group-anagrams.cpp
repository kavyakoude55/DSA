// Hashing Hashmap + Sorting 

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        for(string st : strs){
            string temp = st;
            sort(temp.begin(), temp.end());
            mp[temp].push_back(st);
        }

        vector<vector<string>> ans;
        for(auto &ele: mp){
            ans.push_back(ele.second);
        }
        return ans;
    }
};


// TC: O(n.k logk)
// SC: 