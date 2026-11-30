class Solution {
public:
bool isPrime(int n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}
    int sumOfPrimesInRange(int n) {
        int rev=0;
        int x=n;
        while(x>0){
            rev=rev*10+x%10;
            x/=10;
        }
        int first=min(rev,n);
        int second=max(rev,n);
        long long sum=0;
        for(int i=first;i<=second;i++){
            bool isprimi=false;
            isprimi=isPrime(i);
            if(isprimi==true){
                sum+=i;
            }
        }
        return sum;
    }
};