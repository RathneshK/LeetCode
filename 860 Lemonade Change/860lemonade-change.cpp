class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five=0, ten=0;
        for(int amt : bills){
            if(amt==5) five++;
            else if(amt==10){
                if(five>0){
                    five--;
                    ten++;
                }
                else return false;
            }
            else {
                if(five>0 && ten>0){
                    five--;
                    ten--;
                }
                else if(five>2) five -= 3;
                else return false;
            }
        }
        return true;
    }
};