class Solution {
public:
    int myAtoi(string s) {
        if(s=="") return 0;
        int i = 0, n = s.size();

        while(s[i]==' ' && i<n) i++;
        if(i==n) return 0;

        int sign = 1;
        if(s[i]=='+') i++;
        else if(s[i]=='-') {sign = -1; i++;}

        long long number = 0;
        while(i<n && isdigit(s[i])){
            int digit = s[i] - '0';
            number = number*10 + digit;

            if(sign * number <= INT_MIN) return INT_MIN;
            if(sign * number >= INT_MAX) return INT_MAX;
            i++;
        }
        return (int) sign * number;
    }
};