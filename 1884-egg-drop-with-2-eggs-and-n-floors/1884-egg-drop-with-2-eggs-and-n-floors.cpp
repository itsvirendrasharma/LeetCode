class Solution {
public:
    int twoEggDrop(int n) {
        int move = 0;
        int floor = 0;
        while(floor < n){
            move++;
            floor += move;
        }
        return move;
    }
};