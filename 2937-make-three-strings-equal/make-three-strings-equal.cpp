class Solution {
public:
    int findMinimumOperations(string s1, string s2, string s3) {
        int i = 0 ; 
        int j = 0 ; 
        int k = 0 ;
        int count = 0  ;  
        while(i<s1.size()&&j<s2.size()&&k<s3.size()){
            if(s1[i]==s2[j]&&s2[j]==s3[k]){
                i++;
                j++;
                k++;
            }
            else {
               break;
            }
        }
        if(k==0)return -1;
        count+=s3.size()-k+s2.size()-j+s1.size()-i;
    return count ; }
};