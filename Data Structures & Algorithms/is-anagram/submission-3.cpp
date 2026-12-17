class Solution {
   public:
    bool isAnagram(string s, string t) {
        vector<char> hash(26, 0);
        for (int i = 0; i < s.size(); i++) {
            hash[s[i] - 97]++;
        }
        vector<char> hash2(26, 0);
        for (int i = 0; i < t.size(); i++) {
            hash2[t[i] - 97]++;
        }
        for (int i = 0; i < 26; i++) {
            if (hash[i] != hash2[i]) {
                return false;
            }
        }
        return true;
    }
};
