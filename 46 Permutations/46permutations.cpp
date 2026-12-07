class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> result;
        if(nums.size() == 1){
            result.push_back({nums[0]});
            return result;
        }

        for(int i=0; i<nums.size(); i++){
            vector<int> remNums;
            for(int j=0; j<nums.size(); j++){
                if(i!=j) remNums.push_back(nums[j]);
            }

            vector<vector<int>> perms = permute(remNums);

            for(auto p : perms){
                p.insert(p.begin(), nums[i]);
                result.push_back(p);
            }
        }
        return result;
    }
};