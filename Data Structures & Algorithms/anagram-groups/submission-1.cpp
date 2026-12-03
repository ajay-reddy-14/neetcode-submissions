class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>>mp;
        for(auto word:strs){
            string s=word;
            sort(s.begin(),s.end());
            mp[s].push_back(word);
        }
        vector<vector<string>>res;
        for(auto pair:mp){
            res.push_back(pair.second);
        }

        return res;
    }
};
