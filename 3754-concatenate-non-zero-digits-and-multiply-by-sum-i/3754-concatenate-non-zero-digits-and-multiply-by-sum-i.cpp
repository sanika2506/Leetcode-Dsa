class Solution {
public:
    long long sumAndMultiply(int n) {
        long long sum = 0;
        long long s = 0;
        long multiplier = 1;

        while(n>0){
            long long digit = n%10;
            sum += digit;
            if(digit != 0){
                s = digit*multiplier + s;
                multiplier *= 10;

            }
            n = n / 10;
        }
        long long ans = s * sum;
        return ans;
    }
};