class Solution {
public:
    int maxDifference(string s) {
        vector<int> freq(26);
        for(char c : s) freq[c-97]++;
        
        int maxOdd = 0, minEven = 100;
        for(int i=0; i<26; i++){
            if(freq[i]>0){
                if(freq[i]%2 != 0) maxOdd = max(maxOdd, freq[i]);
                else minEven = min(minEven, freq[i]);
            }
        }
        return maxOdd - minEven;
    }
};