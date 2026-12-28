class Solution {
public:
    double myPow(double x, int n) {
        
        long long f=n;
        double ans =1;

        if(f<0) f = -1*f;

        while(f){
            if(f%2) {
                ans *= x;
                f -=1;
            }
            else {
                x *= x;
                f/=2;
            }
        }

        if(n<0) ans = 1/ans;
        return ans; 

    }
};