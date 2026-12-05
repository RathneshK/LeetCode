class Solution {
public:
    int shortestSubarray(vector<int>& nums, int k) {
        int length = INT_MAX;
        deque<int> minPrefix;
        vector<int> psa = nums;

        for(int i=0; i<nums.size(); i++){
            if(i>0) psa[i] += psa[i-1];
            if(psa[i]>=k) length = min(length, i+1);

            while(!minPrefix.empty() && psa[i] - psa[minPrefix.front()] >= k){
                length = min(length, i-minPrefix.front());
                minPrefix.pop_front();
            }
            while(!minPrefix.empty() && psa[i] < psa[minPrefix.back()])
                minPrefix.pop_back();

            minPrefix.push_back(i);
        }
        return length <= nums.size() ? length : -1;
    }
};