class Solution {
public:
    int percentageLetter(string s, char letter) {
        unordered_map<char, int> freq;
        for(char c : s){
            freq[c]++;
        }
        return (freq[letter]*100)/s.length();
    }
};