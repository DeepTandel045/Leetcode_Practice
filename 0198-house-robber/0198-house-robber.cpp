class Solution {
public:
    int rob(vector<int>& nums) {

        int n = nums.size();

        int a =0,b=0;

        for(int i =0;i<n;i++) {
            int curr = max(a,b+nums[i]);
            b = a;
            a = curr;
        }

        return a;
        
    }
};