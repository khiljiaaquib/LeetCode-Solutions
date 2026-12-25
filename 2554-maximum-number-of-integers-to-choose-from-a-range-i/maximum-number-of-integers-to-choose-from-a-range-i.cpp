class Solution {
public:
    int maxCount(vector<int>& b, int n, int maxSum) {
        unordered_set<int>st;
        int s=0;
        int x = 0;
        for(int ele : b){
            if(ele<=n){st.insert(ele);}
        }
       
        for(int i =1;i<=n;i++){
            if(st.count(i)==0){
                x+=i;
                if(x>maxSum)return s;
                s++;
            }
        }
return s;
    }
};