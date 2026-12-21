class Solution {
   public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> hash;
        for (int i = 0; i < nums.size(); i++) {
            hash[nums[i]]++;
        }
        // vector<int> copy1;
        // vector<int> copy;
        int maxi = 0;
        int maxi_key =0;
        vector <int> ans;
        while (k--) {
            for (auto [key, value] : hash) {
                if (value>maxi)
                {
                    maxi=value;
                    maxi_key=key;
                    // cout<<value<<"--"<<key<<"\n";
                }
            }
            ans.push_back(maxi_key);
            hash[maxi_key]=0;
            maxi=0;
            // for(auto [key,value]:hash){
            //     cout<<value<<"--"<<key<<"\n";
            // }

        }
        return ans;
    }
};
