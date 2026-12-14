class Solution {
public:
    bool isSubsequence(string s, string t) {
        int pos=0;
        for(int i =0;i<s.size();i++){
            char ch = s[i];
            bool is_present=false;
            for(int j=pos;j<t.size();j++){
                if(t[j]==ch){
                    is_present=true;
                    pos=j+1;
                    break;
                }
            }
            if(is_present!=true){
                return false;
            }
        }
        return true;
    }
};