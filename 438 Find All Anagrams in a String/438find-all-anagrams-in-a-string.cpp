class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int slen = s.length(), plen = p.length();
        if(slen < plen) return {};

        vector<int> sfreq(26), pfreq(26);
        for(int i=0; i<plen; i++){
            sfreq[s[i] - 'a']++;
            pfreq[p[i] - 'a']++;
        }

        vector<int> startIdx;
        if(sfreq == pfreq) startIdx.push_back(0);

        for(int i=plen; i<slen; i++){
            sfreq[s[i-plen] - 'a']--;
            sfreq[s[i] - 'a']++;

            if(sfreq == pfreq) startIdx.push_back(i-plen+1);
        }
        return startIdx;
    }
};