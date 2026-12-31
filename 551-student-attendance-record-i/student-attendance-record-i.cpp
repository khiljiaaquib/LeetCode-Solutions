class Solution {
public:
    bool checkRecord(string s) {
        int a = 0 ; 
        for(int i = 0 ;i<s.size();i++){
            if(s[i]=='A')a++;
            if(i!=0&&i+1!=s.size()&&s[i-1]=='L'&&s[i+1]=='L'&&s[i]=='L')return false;
            if(a>=2)return false;
        }
        if(a>=2)return false;
        return true;
    }
};