class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();

        int dp0 = arr[0];
        int dp1 = 0;
        int ans = arr[0];

        for(int i=1; i<n; i++) {
            int prevdp0 = dp0;
            int prevdp1 = dp1;

            dp0 = max(arr[i], prevdp0 + arr[i]);
            dp1 = max(prevdp1 + arr[i], prevdp0);

            ans = max(ans, max(dp0,dp1));
        }
        return ans;
    }
};