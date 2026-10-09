class Solution {
public:
    int isWinner(vector<int>& player1, vector<int>& player2) {
        int score1 = player1[0];
        int score2 = player2[0];

        if(player1.size()>1){
            if(player1[0]==10) score1 += 2*player1[1];
            else score1 += player1[1];
            if(player2[0]==10) score2 += 2*player2[1];
            else score2 += player2[1];

            for(int i=2; i<player1.size(); i++){
                if(player1[i-1]==10 || player1[i-2]==10) score1 += 2*player1[i];
                else score1 += player1[i];
                if(player2[i-1]==10 || player2[i-2]==10) score2 += 2*player2[i];
                else score2 += player2[i];
            }
        }
        if(score1 > score2) return 1;
        else if(score1 < score2) return 2;
        else return 0;
    }
};