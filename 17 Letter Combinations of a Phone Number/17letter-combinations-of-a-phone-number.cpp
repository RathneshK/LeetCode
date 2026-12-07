class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string> result;
        unordered_map<char, string> map{{'2',"abc"},{'3',"def"},{'4',"ghi"},{'5',"jkl"},{'6',"mno"},{'7',"pqrs"},{'8',"tuv"},{'9',"wxyz"}};

        int idx = 0;
        solve(digits, idx, "", result, map);
        return result;
    }
    void solve(string &digits, int idx, string comb, vector<string> &result, unordered_map<char, string> &map){
        if(idx==digits.length()){
            result.push_back(comb);
            return;
        }

        string letters = map.at(digits[idx]);
        for(char l : letters) solve(digits, idx+1, comb+l, result, map);
    }
};