class Solution {
public:
    double Power(double x, long long n) {

        if(n == 0){
            return 1;
        }

        long double half = Power(x , n/2);

        if(n % 2 == 0){
            return half * half;
        }
        else{
            return x * half * half;
        }

    }

    double myPow(double x , int n){
        long long num = n;

        if(num < 0){
            return 1/Power(x ,num);
            num = -num;
        }

        return Power(x , num);
    }
    
};