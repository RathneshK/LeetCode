class Solution {
public:
    int sumBase(int n, int k) {
        vector<int> digits;
        while(n>0){
            int r = n%k;
            digits.push_back(r);
            n = n/k;
        }
        int sum = 0;
        for(int i=0; i<digits.size();i++){
            sum += digits[i];
        }
        return sum;
    }
};