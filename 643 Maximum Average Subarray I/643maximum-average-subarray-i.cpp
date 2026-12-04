class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double sum = 0;
        for(int i=0; i<k; i++) sum += nums[i];

        double maxSum = sum;
        int l = 0;
        for(int r=k; r<nums.size(); r++){
            sum = sum - nums[l] + nums[r];
            maxSum = max(maxSum, sum);
            l++;
        }
        return maxSum/k;
    }
};