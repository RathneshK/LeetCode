class Solution {
public:
    void reverseString(vector<char>& s) {
        int n=s.size();
        vector<char> org = s;
        for(int i=0; i<n; i++) s[i] = org[n-1-i];
    }
};