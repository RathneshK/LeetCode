class Solution {
public:
    int findMid(const int &p1, const int &p2){
        int x1 = p1/100, y1 = (p1%100)/10, z1 = p1%10;
        int x2 = p2/100, y2 = (p2%100)/10, z2 = p2%10;
        return 100*((x1+x2)/2) + 10*((y1+y2)/2) + (z1+z2)/2;
    }

    int minGenerations(vector<vector<int>>& points, vector<int>& target) {
        unordered_set<int> pts;
        for(auto &p : points) pts.insert(p[0]*100 + p[1]*10 + p[2]);
        int t = target[0]*100 + target[1]*10 + target[2];
        int gens = 0;

        while(!pts.contains(t)){
            unordered_set<int> temp;

            for(auto i=pts.begin(); i!=pts.end(); i++){
                for(auto j=next(i); j!=pts.end(); j++){
                    int mid = findMid(*i, *j);
                    if(!pts.contains(mid)) temp.insert(mid);
                }
            }
            if(temp.empty()) return -1;
            pts.insert(temp.begin(), temp.end());
            gens++;
        }
        return gens;
    }
};