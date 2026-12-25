class Solution {
public:
    int numTimesAllBlue(vector<int>& flips) {
        int maxFlipped = 0;
        int cnt = 0;
        int ans = 0;
        for(int i=0; i<flips.size(); i++){
            cnt++;
            maxFlipped = max(maxFlipped, flips[i]);
            if(maxFlipped == cnt){
                ans++;
            }
        }
        return ans;
    }
};