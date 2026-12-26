class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
     map<int,bool>mp;
     for(int i=0;i<bulbs.size();i++){
         if(mp.find(bulbs[i])==mp.end())mp[bulbs[i]]=true;
         else mp[bulbs[i]]= !mp[bulbs[i]];
     }
     vector<int>ans;
     for(auto ele:mp){
         if(ele.second==true)ans.push_back(ele.first);
     }
     return ans;
    }
};