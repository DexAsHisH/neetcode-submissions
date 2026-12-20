class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;

        int ansArray[26] = {0};

        for(int i=0;i<s.size();i++){
            ansArray[s[i] - 'a']++;
        }
        for(int i =0;i<t.size();i++){
            ansArray[t[i] - 'a']--;
        }

        for(int i =0;i<26;i++){
            if(ansArray[i]!=0) return false;
        }

        return true;
    }
};
