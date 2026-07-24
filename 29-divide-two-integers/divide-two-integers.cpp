class Solution {
public:
    int divide(int dividend, int divisor) {

        long long div = (long long)dividend/divisor;
        long long ans = abs(div);

        if(div > INT_MAX)
            return INT_MAX;

        if(div < INT_MIN)
            return INT_MIN;

        if(div > 0){
            return ans;
        }
        else{
            ans = -ans;
            return ans;
        }
    }
};