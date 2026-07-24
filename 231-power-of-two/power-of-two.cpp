class Solution {
public:
    bool isPowerOfTwo(int n) {

        long long prod = 1;
        long long ans = 0;

        if(n==1) return true;
        if(n<=0) return false;

        for(int i=1;i<=31;i++){
            prod*=2;

            if(prod>n)
                break;
            else
                ans=prod;
        }

        if(ans==n) return true;
        else return false;
    }
};