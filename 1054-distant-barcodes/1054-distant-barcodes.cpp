class Solution {
public:
    vector<int> rearrangeBarcodes(vector<int>& barcodes) {
        unordered_map<int, int> freq;
        for(int n : barcodes) freq[n]++;

        priority_queue<pair<int, int>> maxHeap;
        for(auto f : freq){
            maxHeap.push({f.second, f.first});
        }

        vector<int> result;
        while(!maxHeap.empty()){
            pair<int, int> p1 = maxHeap.top();
            maxHeap.pop();
            result.push_back(p1.second);
            p1.first--;

            pair<int, int> p2;
            if(!maxHeap.empty()){
                p2 = maxHeap.top();
                maxHeap.pop();
                result.push_back(p2.second);
                p2.first--;
            }

            if(p1.first > 0) maxHeap.push(p1);
            if(p2.first > 0) maxHeap.push(p2);
        }

        return result;
    }
};