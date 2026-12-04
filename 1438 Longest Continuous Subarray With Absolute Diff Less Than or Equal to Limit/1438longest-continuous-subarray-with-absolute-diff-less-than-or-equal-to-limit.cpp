class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        int l = 0;
        int length = 0;
        deque<int> mi, ma;

        for(int r=0; r<nums.size(); r++){
            while(!mi.empty() && nums[mi.back()]>nums[r]) mi.pop_back();
            while(!ma.empty() && nums[ma.back()]<nums[r]) ma.pop_back();

            mi.push_back(r);
            ma.push_back(r);

            if(abs(nums[ma.front()] - nums[mi.front()]) > limit){
                l++;
                if(ma.front()<l) ma.pop_front();
                if(mi.front()<l) mi.pop_front();
            } 
            length = max(length, r-l+1);
        }
        return length;
    }
};