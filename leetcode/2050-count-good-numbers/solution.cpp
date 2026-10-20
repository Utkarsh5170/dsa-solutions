class Solution {
public:
long long Pow(long long x, long long n){
    long long power = n;
    long long ans = 1;
    long long mod = 1000000007;

    if(power < 0){
        x = 1.0/x;
        power = -power;
    }

    while(power > 0){
        if(power%2 == 1){
            ans = (ans*x)%mod;
        }
        ;
        x = (x*x)%mod;
        power = power/2;
    }
    return ans;
}
    int countGoodNumbers(long long n) {
        long long evenPower = (n + 1)/2;
        long long oddPower = n/2;
        long long mod = 1000000007;
        return ((Pow(5, evenPower)*Pow(4, oddPower))%mod);
    }
};
