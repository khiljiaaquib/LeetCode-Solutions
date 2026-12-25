class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string h = "";
        for(int i = 0 ;i<=words.size();i++){
            if(h==s)return true ; 
            else if(h.size()>s.size()||(h.size()==s.size()))return false ;
            if(i==words.size())break;
            h+=words[i];
        }
        return false ; 
    }
};