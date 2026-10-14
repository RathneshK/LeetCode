class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n = nums.size();
        vector<int> psa(n), ssa(n);

        psa[0] = nums[0];
        for(int i=1; i<n; i++) psa[i] = psa[i-1] + nums[i];

        ssa[n-1] = nums[n-1];
        for(int j=n-2; j>=0; j--) ssa[j] = ssa[j+1] + nums[j];

        for(int i=0; i<n; i++) {
            if(ssa[i]==psa[i]) return i;
        }
        return -1;
    }
};