class Solution {
public:
    string predictPartyVictory(string senate) {
        int n = senate.length();
        deque<int> rad, dir;

        for(int i=0; senate[i]!='\0'; i++){
            if(senate[i]=='R') rad.push_back(i);
            else dir.push_back(i);
        }

        while(!rad.empty() && !dir.empty()){
            if(rad.front() < dir.front()) rad.push_back(n++);
            else dir.push_back(n++);
            rad.pop_front();
            dir.pop_front();
        }

        return rad.empty() ? "Dire" : "Radiant";
    }
};