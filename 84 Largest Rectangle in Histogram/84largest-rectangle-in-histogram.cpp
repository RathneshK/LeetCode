class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> left, right;
        stack<int> stk;

        for(int i=0; i<n; i++){
            while(!stk.empty() && heights[stk.top()]>=heights[i]) stk.pop();
            left.push_back(stk.empty() ? -1 : stk.top());
            stk.push(i);
        }

        while(!stk.empty()) stk.pop();

        for(int i=n-1; i>=0; i--){
            while(!stk.empty() && heights[stk.top()]>=heights[i]) stk.pop();
            right.push_back(stk.empty() ? n : stk.top());
            stk.push(i);
        }
        reverse(right.begin(), right.end());
        int area = 0;
        for(int i=0; i<n; i++){
            int width = right[i] - left[i] - 1;
            area = max(area, width * heights[i]);
        }
        return area;
    }
};