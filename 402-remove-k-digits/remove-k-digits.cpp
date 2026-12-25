class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char>st;
        if(k>=num.size())return "0";
        for(int i = 0 ;i<num.size();i++){
            if(st.size()==0&&num[i]=='0')continue;
            if(st.size()==0)st.push(num[i]);
            else{
                while(st.size()&&k&&st.top()>num[i]){
                    st.pop();
                    k--;
                }
                if(st.size()==0&&num[i]=='0')continue;
                st.push(num[i]);
            }
        }
        while(k&&st.size()){st.pop();
        k--;}
        string ans = "";
    while(st.size()){
        ans+=st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans=="" ? "0":ans;
    }
};