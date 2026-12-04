class Solution {
public:
    bool canJump(vector<int>& nums) {

        int n = nums.size();

        int mreach = 0;

        for(int i =0;i<n;i++) {

            if(mreach<i) {
                return false;
            }

            mreach = max(mreach,i+nums[i]);
 
            if(mreach>=n-1) {
                return true;
            }

        }

        return false;
        
    }
};