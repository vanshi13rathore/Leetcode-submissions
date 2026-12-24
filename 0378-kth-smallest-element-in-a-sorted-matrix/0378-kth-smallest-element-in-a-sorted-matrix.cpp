class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        
        int n = matrix.size();

        long long low = matrix[0][0];
        long long high = matrix[n-1][n-1];

        while(low < high) {
            long long mid = low + (high-low) / 2;

            int count = 0;
            int row = 0;
            int col = n-1;

            while(row < n && col >= 0) {

                if(matrix[row][col] <= mid) {
                    count += col+1;
                    row++;
                }
                else{
                    col--;
                }
            }

            if(count < k) {
                low = mid+1;
            }
            else{
                high = mid;
            }
        }
        return (int)low ;
    }
};