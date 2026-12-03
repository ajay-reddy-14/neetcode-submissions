class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> hash1(26,0);
        if(s.length()!=t.length()){
            return false;
        }
        for(int i=0;i<s.length();i++){
            hash1[s[i]-'a']++;
        }
        for(int i=0;i<t.length();i++){
            hash1[t[i]-'a']--;
        }
        for(auto co:hash1){
            if(co!=0){
                return false;
            }
        }
        return true;

        
    }
};
