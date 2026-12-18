class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map <int,int> hash;
        vector <int> ans;
        for(int i =0;i<nums.size();i++){
            int rem = target - nums[i];
            if(hash[rem]>=1){
                for(int j=0;j<nums.size();j++){
                    if(nums[j]==rem){
                        ans.push_back(j);
                        ans.push_back(i);
                        break;

                    }
                }
                break;
            }
            hash[nums[i]]++;
        }
        return ans;
    }
};
