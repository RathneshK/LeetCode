class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int maxPoints = 0;
        for(int i=0; i<k; i++) maxPoints += cardPoints[i];

        int curr = maxPoints;
        for(int i=k-1; i>=0; i--){
            curr -= cardPoints[i];
            curr += cardPoints[cardPoints.size()-k+i];
            maxPoints = max(maxPoints, curr);
        }
        return maxPoints;
    }
};