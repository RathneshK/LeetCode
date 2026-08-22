class Solution {
public:
    bool checkDivisibility(int n) {
        int org = n;
        vector<int> arr;
        while(n>0){
            int r = n%10;
            arr.push_back(r);
            n = n/10;
        }
        int sum = 0, prod = 1;
        for(int i=0; i<arr.size(); i++){
            sum += arr[i];
            prod *= arr[i];
        }
        if(org%(sum+prod)==0) return true;
        else return false;
    }
};