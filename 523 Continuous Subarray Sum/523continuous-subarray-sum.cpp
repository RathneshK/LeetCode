class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        int prefix = 0;
        unordered_map<int, int> map;

        for(int i=0; i<nums.size(); i++){
            prefix += nums[i];
            prefix %= k;

            if(prefix==0 && i) return true;

            if(map.find(prefix)!=map.end()){
                if(i - map[prefix] >= 2) return true;
            }
            else map[prefix] = i;
        }
        return false;
    }
};