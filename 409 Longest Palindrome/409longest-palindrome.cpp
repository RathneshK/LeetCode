class Solution {
public:
    int longestPalindrome(string s) {
        int oddFreq = 0;
        vector<int> freq(52);

        for(int i=0; i<s.length(); i++){
            if(s[i]>=97 && s[i]<=122){
                freq[s[i]-'a']++;
                if(freq[s[i]-'a']%2==1) oddFreq++;
                else oddFreq--;
            } 
            else{
                freq[s[i]-'A'+26]++;
                if(freq[s[i]-'A'+26]%2==1) oddFreq++;
                else oddFreq--;
            }
        }

        if(oddFreq>1) return s.length() - oddFreq + 1;
        else return s.length();
    }
};