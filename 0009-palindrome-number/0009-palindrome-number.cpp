class Solution {
public:
    bool isPalindrome(int n) {
        long long  rev = 0;
        int orignol = n;

        while( n > 0){
            int ld = n % 10;
            rev = rev * 10 + ld;
            n = n / 10;
        }

        if(orignol == rev){
            return true;
        }

        return false;
    }
};