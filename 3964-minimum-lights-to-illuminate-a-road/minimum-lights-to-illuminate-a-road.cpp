class Solution {
public:
    int minLights(vector<int>& lights) {
        vector<int>diff(lights.size()+1,0);
        int n = lights.size();
        for(int i = 0 ;i<lights.size();i++){
            int left = max(0, i - lights[i]);
            int right =  min(n - 1, i + lights[i]);
            if(lights[i]){
                diff[left]++;
                diff[right+1]--;
            }
        }
        int sum = 0 ; 
        for(int i = 0 ;i<lights.size();i++){
            sum+=diff[i];
            if(sum>0)lights[i] = 1 ; 
        }
        int count = 0 ; 
        for(int i = 0 ;i<lights.size();i++){
            if(i==lights.size()-1&&lights[i]==0){
                count+=1;
                lights[i]=1;
            }
            else if(lights[i]==0&&lights[i+1]==0){
                lights[min(n-1,i+1)] = 1 ;
                lights[i] = 1 ; 
                lights[min(n-1,i+2)] = 1 ;  
                count+=1;
            }
            else if(lights[i]==0){
                lights[i] = 1 ; 
                lights[min(n-1,i+1)] = 1 ; 
                lights[max(0,i-1)] = 1 ;  
                count+=1 ; 
            }
        }
return count;
    }
};