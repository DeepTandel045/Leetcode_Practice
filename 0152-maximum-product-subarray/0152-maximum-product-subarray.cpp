class Solution {
public:
    int maxProduct(vector<int>& nums) {

        long long ans = 1, sum = INT_MIN;

        int n = nums.size();

        for (int i = 0; i < n; i++) {

            ans *= nums[i];

            sum = max(ans, sum);

            if (ans == 0) {
                ans = 1;
            }
        }

        ans = 1;

        for (int i = n - 1; i >= 0; i--) {

            ans *= nums[i];

            sum = max(ans, sum);

            if (ans == 0) {
                ans = 1;
            }
        }

        return sum;
    }
};