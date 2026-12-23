class Solution {
public:

    int countPrimes(int n) {

        if(n<=2) return 0;
        
        vector<bool>a(n,true);

        a[0] = false;
        a[1] = false;

       for (int i = 2; i * i < n; i++) {
    if (a[i]) {
        for (int p = i * i; p < n; p += i) {
            a[p] = false;
                     }
    }
}


         int c=0;

        for(int i =2;i<n;i++) {
            if(a[i]) c++;
        }

        return c;

    }
};