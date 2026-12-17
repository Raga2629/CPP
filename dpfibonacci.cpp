#include <iostream>
#include<vector>
using namespace std;

vector<long long> dp(100001,-1);
long long int fib(long long n) {
    dp[0]=0;
    dp[1]=0;
    dp[2]=1;
    for(long long i=3;i<=n;i++){
        dp[i]=dp[i-1]+dp[i-2];
    }
    return dp[n];
}

int main() {
    long long n;
    cin >> n;
    cout << fib(n) << endl;
    return 0;
}
