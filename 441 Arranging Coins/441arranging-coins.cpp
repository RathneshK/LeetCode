class Solution {
public:
    int arrangeCoins(int n) {
        int stairCount = 1, fullStairs = 0;
        while(n>0){
            if(n>=stairCount) fullStairs++;
            n -= stairCount;
            stairCount++;
        }
        return fullStairs;
    }
};