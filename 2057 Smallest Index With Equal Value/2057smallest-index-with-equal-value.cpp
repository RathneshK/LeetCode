class Solution {
public:
    int smallestEqual(vector<int>& nums) {
        int n = nums.size(), min = n, flag = 0;
        for (int i = 0; i < n; i++) {
            if (i % 10 == nums[i]) {
                if (i < min){
                    min = i;
                    flag = 1;
                } 
            }
        }
        if(!flag) return -1;
        return min;
    }
};