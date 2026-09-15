class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> map;
        
        for(string x : strs){
            string word = x;
            sort(word.begin(),word.end());
            map[word].push_back(x);
        }

        vector<vector<string>> res;
        for(auto x : map){
            res.push_back(x.second);
        }
        return res;
    }
};