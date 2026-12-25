class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int l = 0 ; 
        int h = arr.size()-1;
        int mid = (l+h)/2;
        while(h>=l){
            int mid = l + (h-l)/2;
            if((arr[mid]-mid-1)<k)l = mid+1;
            else h = mid-1;
        }
        return l+k;
    }
};