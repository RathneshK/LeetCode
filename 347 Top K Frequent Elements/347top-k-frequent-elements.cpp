class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> minheap;

        for(int n : nums) freq[n]++;

        for(auto f : freq){
            minheap.push({f.second, f.first});
            if(minheap.size() > k) minheap.pop();
        }

        vector<int> result;
        while(!minheap.empty()){
            result.push_back(minheap.top().second);
            minheap.pop();
        }
        return result;
    }
};