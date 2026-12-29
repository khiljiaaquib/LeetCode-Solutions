class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
   
        map<int,int>diff;
        for(int i = 0 ;i<flowers.size();i++){
            int st = flowers[i][0];
            int end = flowers[i][1];
            diff[st]++;
            diff[end+1]--;
        }
        int sum = 0 ;
        for(auto &ele : diff){
    sum += ele.second;
    ele.second = sum;
}
        vector<int>ans;
        for(int i = 0; i < people.size(); i++){
    auto it = diff.upper_bound(people[i]);

    if(it == diff.begin()){
        ans.push_back(0);
    }
    else{
        it--;
        ans.push_back(it->second);
    }
}
        return ans;
    }
};