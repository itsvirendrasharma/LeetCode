class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        int xr = 0;
        for(int num:derived){
            xr ^= num;
        }
        return xr == 0;
    }
};