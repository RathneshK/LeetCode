class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int sum = 0;
        unordered_map<int, int> map;
        int maxLen = 0;

        for(int i=0; i<nums.size(); i++){
            sum += nums[i]==1 ? 1 : -1;
            if(sum==0) maxLen = max(maxLen, i+1);

            if(map.find(sum)!=map.end()) maxLen = max(maxLen, i-map[sum]);
            else map[sum] = i;
        }
        return maxLen;
    }
};