class Solution {
public:
    double minPrice(vector<int>& prices, vector<int>& discounts) {

        double ans =0;

        sort(prices.begin(),prices.end());
        sort(discounts.begin(),discounts.end());
        

        int i = prices.size()-1,j = discounts.size()-1;

        while(i>=0) {

            if(j>=0) {
                double r = (double)( prices[i] * (100 - discounts[j])) / 100;
                ans += r;
                j--;
                cout<<r<<" ";
            }
            else {
                ans += prices[i];
            }

            i--;
        }

        return ans;
    }
};