class Solution {
private:
    long long MOD = 1000000007;
    long long fastExpo(long long base,long long expo){
        long long result=1;
        while(expo>0){
            if(expo%2==1)
            result=result*base%MOD;
            base=base*base%MOD;
            expo/=2;
        }
        return result;
    }
public:
    int countGoodNumbers(long long n) {
        long long evenPos = (n+1)/2;
        long long oddPos = n/2;
        return (fastExpo(5,evenPos)*fastExpo(4,oddPos))%MOD;
    }
};