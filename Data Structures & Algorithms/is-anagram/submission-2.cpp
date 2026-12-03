class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int>hash(26,0);
        int s1=s.length();
        int s2=t.length();

        if(s1!=s2){
            return false;
        }
        for(int i=0;i<s1;i++){
            hash[s[i]-'a']++;
            hash[t[i]-'a']--;
        }
        for(int i=0;i<26;i++){
            if(hash[i]!=0){
                return false;
            }
        }
        return true;

    }
};
