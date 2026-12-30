class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        
        priority_queue<
                    tuple<int, int, int>,
                    vector<tuple<int, int, int>>,
                    greater<tuple<int, int, int>>> pq;

        int n = matrix.size();

        for(int i=0; i<n; i++) {
            pq.push({matrix[i][0], i, 0});
        }

        int ans = 0;

        while(k--) {
            auto [value, row, col] = pq.top();
            pq.pop();

            ans = value;

            if(col+1 < n) {
                pq.push({matrix[row][col+1], row, col+1});
            }

        }
        return ans;
    }
};