class Solution {
public: 
    long long mod = 1000000007;
    long long findPower(long long x, long long n){
        if(n==0){
            return 1;
        }
        
        long long half = findPower(x,n/2);
        if(n%2==0){
            return (half*half)%mod;
        }else{
            return (x* half*half)%mod;
        }

    }
    int countGoodNumbers(long long n) {
        long long even = (n+1)/2;
        long long odd = n/2;
        double ans = (findPower(5,even)*findPower(4,odd))%mod;
        return ans;
    }
};