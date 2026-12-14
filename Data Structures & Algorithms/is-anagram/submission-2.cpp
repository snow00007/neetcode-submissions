class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map <char,int> mpp1;
        unordered_map <char,int> mpp2;
        for(int i =0;i<s.size();i++){
            mpp1[s[i]]++;
        }
        for(int i =0 ; i<t.size();i++){
            mpp2[t[i]]++;

        }
        if(mpp1.size()!=mpp2.size()){
            return false;
        }
        else{
            for(int i =0;i<mpp1.size();i++){
                if(mpp1[s[i]]!=mpp2[s[i]]){
                    return false;

                }
            }
            return true;
        }
    }
};
