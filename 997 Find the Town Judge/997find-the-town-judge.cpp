class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> scores(n+1);

        for(int i=0; i<trust.size(); i++){
            scores[trust[i][0]]--;
            scores[trust[i][1]]++;
        }

        for(int i=1; i<=n; i++){
            if(scores[i]==n-1) return i; 
        }
        return -1;
    }
};