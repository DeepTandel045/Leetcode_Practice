class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {

        int n =  nums.size();

        double sum = 0,ans=INT_MIN;

        for(int i =0;i<k;i++) {
            sum += nums[i];
        }

        int left=0,right=k-1;

        while(right<n) {

            ans = max(sum,ans);

            right++;

            if(right == n) {
                break;
            }

            left++;

            sum -= nums[left-1];
            sum += nums[right];

        }

        return ans/k;
        
    }
};