class Solution {
public:
    void helper(string &s , vector<string>&vec,int i,string &sh){
        if(i>=s.size()){
            vec.push_back(sh);
            return;
        }
        if(s[i]>='0'&&s[i]<='9'){
            sh+=s[i];
            helper(s,vec,i+1,sh);
            sh.pop_back();
            return;
        }
        sh+=tolower(s[i]);
        helper(s,vec,i+1,sh);
        sh.pop_back();
        sh+= toupper(s[i]);
        helper(s,vec,i+1,sh);
        sh.pop_back();
        return;
    }
    vector<string> letterCasePermutation(string s) {
        vector<string>vec;
        string sh ="";
        helper(s,vec,0,sh);
        return vec;
    }
};