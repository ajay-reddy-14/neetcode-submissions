class Solution {
public:
    bool isPalindrome(string s) {
        string res="";
        int l=s.length();
        for(int i=0;i<l;i++){
            if(isalnum(s[i])){
                char temp=tolower(s[i]);
                res.push_back(temp);
            }
        }
        for(int i=0;i<res.length()/2;i++){
            if(res[i]!=res[res.length()-i-1]){
                return false;
            }
        }
        return true;
    }
};
