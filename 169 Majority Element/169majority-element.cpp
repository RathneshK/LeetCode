class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq(nums.size());

        int result = 0, majority = 0;
        for(int x : nums){
            freq[x]++;
            if(freq[x]>majority){
                result = x;
                majority = freq[x];
            }
        }
        return result;
    }
};