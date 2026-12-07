class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> freq;
        for(char c : t) freq[c]++;

        int l=0, r=0;
        int reqCt = t.length();
        int minWin = INT_MAX;
        int startIdx = 0;

        while(r<s.length()){
            char cr = s[r];
            if(freq[cr] > 0) reqCt--;
            freq[cr]--;

            while(reqCt==0){
                if(r-l+1<minWin) {minWin = r-l+1; startIdx = l;}
                char cl = s[l];
                freq[cl]++;
                if(freq[cl]>0) reqCt++;
                l++;
            }
            r++;
        }
        return minWin==INT_MAX ? "" : s.substr(startIdx, minWin);
    }
};