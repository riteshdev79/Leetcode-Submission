class Solution {
public:
    int subtractProductAndSum(int n) {
        int sum = 0;
        int p = 1;
        int ld;

        while(n > 0){
            ld = n % 10;
            n = n/10;

            sum += ld;
            p *= ld;
        }

        int ans = p - sum;
        return ans;
    }
};