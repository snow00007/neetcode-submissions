class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> hash;
        for(int i =0;i<strs.size();i++){
            string str = strs[i];
            sort(str.begin(),str.end());
            hash[str].push_back(strs[i]);
        }
        vector<vector<string>> ans;
        for(auto [key,group]:hash){
            ans.push_back(group);
        }
        return ans;
    }
};
