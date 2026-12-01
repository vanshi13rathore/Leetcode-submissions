class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();

        int maxending = nums[0];
        int minending = nums[0];

        int maxsum = nums[0];
        int minsum = nums[0];



        for(int i=1; i<n; i++) {
            maxending = max({nums[i], maxending + nums[i]});
            minending = min({nums[i], minending + nums[i]});

            maxsum = max(maxsum, maxending);
            minsum = min(minsum, minending);

        }
        return max(maxsum, abs(minsum)) ;
    }
};