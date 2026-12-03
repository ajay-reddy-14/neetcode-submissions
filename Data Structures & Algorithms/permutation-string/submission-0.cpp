class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length()){
            return false;
        }
        vector<int>s1_cnt(26,0);
        vector<int>win(26,0);
        for(int i=0;i<s1.length();i++){
            s1_cnt[s1[i]-'a']++;
            win[s2[i]-'a']++;
        }
        if(s1_cnt==win){
            return true;
        }
        for(int i=s1.length();i<s2.length();i++){
            win[s2[i]-'a']++;
            int idx=i-s1.length();
            win[s2[idx]-'a']--;
            if(s1_cnt==win){
                return true;
            }
        }
        return false;
        
    }
};
