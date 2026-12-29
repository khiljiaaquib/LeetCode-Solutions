class Solution {
public:
    string shiftingLetters(string s, vector<int>& sh) {
        vector<long long>diff(s.size()+1,0);
        for(int i = 0 ;i<s.size();i++){
            diff[0]+=sh[i];
            diff[i+1]-=sh[i];
        }
        for(int i = 1 ; i<s.size()+1;i++){
            diff[i] +=diff[i-1];
        }
        for(int i = 0; i < s.size(); i++) {
            int z = diff[i] % 26;
            int x = (s[i] - 'a' + z + 26) % 26;
            s[i] = 'a' + x;
        }
        return s;
    }
};