class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        nth_element(nums.begin(), nums.begin() + 2, nums.end(), [] (int a, int b){
            return abs(a) > abs(b);
        });
        return 100000LL * abs(1LL*nums[0]*nums[1]);
    }
};