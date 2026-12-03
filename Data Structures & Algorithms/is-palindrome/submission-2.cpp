class Solution {
public:
    bool isPalindrome(string s) {
        string res="";
        for(int i=0; i<s.length();i++){
            if(s[i]!=' ' && isalnum(s[i])){
                res.push_back(tolower(s[i]));
            }
        }
        int n=res.length();
        for(int i=0;i<n/2;i++){
            if(res[i]!=res[n-i-1]){
                return false;
            }
            
        }
        return true;
        
    }
};
