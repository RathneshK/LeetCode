class Solution {
public:
    long long countCommas(long long n) {
        if(n < 999) return 0;

        long long commas = 0;
        long long start = 1000;
        
        while(start<=n){
            long long numbers_with_comma = n - (start-1);
            commas += numbers_with_comma;
            start *= 1000;
        }
        return commas;
    }
};