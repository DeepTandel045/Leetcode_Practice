class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int n = nums.size();

        int low=0,high=0,minl=INT_MAX,len=0,sum=0,c=0;

        while(high<n) {

            sum += nums[high];

            while(sum>=target) {
                len = high-low+1;
                minl = min(minl,len);
                sum -= nums[low];
                low++;
                c++;
            }

            high++;

        }

        if(c==0) return 0;

        return minl;
        
    }
};