class Solution {
public:
    int hammingDistance(int x, int y) {
        int diff = x ^ y;
        return __builtin_popcount(diff);
    }
};