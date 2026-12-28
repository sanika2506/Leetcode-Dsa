class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,vector<string>> ans;
        for(int i = 0;i<strs.size();i++){
            string key = strs[i];
            sort(key.begin(),key.end());
            ans[key].push_back(strs[i]);
        }
        vector<vector<string>> res;
        for(auto& key : ans){
            res.push_back(key.second);
        }
        return res;
    }
};