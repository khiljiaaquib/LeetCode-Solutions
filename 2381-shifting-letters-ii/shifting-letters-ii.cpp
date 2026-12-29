class Solution {
public:
    string shiftingLetters(string s, vector<vector<int>>& sh) {
        vector<int>diff(s.size()+1,0);
        for(int i = 0 ; i<sh.size();i++){
            int st = sh[i][0];
            int en = sh[i][1];
            int forw = sh[i][2];
            if(forw){
                diff[st]++;
                diff[en+1]--;
            }
            else{
                diff[st]--;
                diff[en+1]++;
            }
        }
    for(int i = 1 ;i<diff.size();i++){
        diff[i]+=diff[i-1];
    }
    for(int i = 0; i < s.size(); i++) {
            int z = diff[i] % 26;
            int x = (s[i] - 'a' + z + 26) % 26;
            s[i] = 'a' + x;
    }
    return s;}
};