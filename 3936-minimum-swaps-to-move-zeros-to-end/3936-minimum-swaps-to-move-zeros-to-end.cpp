class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
        
        int c =0;

        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                c++;
            }
        }


        int ans=0,i=n-1;

        while(c>0) {
            if(nums[i] != 0) {
                ans++;
               
            }
            i--;
            c--;
        }
 
        return ans;
    }
};