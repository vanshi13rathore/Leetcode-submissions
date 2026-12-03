class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());

        vector<vector<int>> ans;

        ans.push_back(intervals[0]);

        for(int i=1; i<intervals.size(); i++) {
            int lastEnd = ans.back()[1];

            int currentStart = intervals[i][0];
            int currentEnd = intervals[i][1];

            if(currentStart <= lastEnd) {
                ans.back()[1] = max(lastEnd, currentEnd);
            }
            else{
                ans.push_back(intervals[i]);
            }
        }
        return ans;
    }
};