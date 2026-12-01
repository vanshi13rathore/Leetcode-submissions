class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int n = nums.size();

        int ans = nums[0];
        int maxpro = nums[0];
        int minpro = nums[0];

        for(int i=1; i<n; i++) {
            int tempmax = maxpro;
            int tempmin = minpro;

            maxpro = max({nums[i], tempmax * nums[i], tempmin * nums[i]});
            minpro = min({nums[i], tempmax * nums[i], tempmin * nums[i]});

            ans = max(ans , maxpro);
        }
        return ans;
    }
};