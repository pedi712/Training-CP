#include <bits/stdc++.h>
#define MAXN 1010
using namespace std;
using ll = long long;
const ll MOD = 1e9;
void sol()
{
    int n; cin >> n;
    int a[MAXN] = {0};
    int dp[MAXN] = {0};
    dp[0] = 1;
    for(int i = 1; i <= n; i++) cin >> a[i];
    for(int i = 0; i <= n + 1; i++)
    {
        if(a[i] == 0)
        {
            dp[i + 1] += dp[i];
            if(a[i + 2] != 1) dp[i + 2] += dp[i];
            if(a[i + 3] != 1) dp[i + 3] += dp[i];
        }
        if(a[i] == 1)
        {
            dp[i + 1] += dp[i];
            if(a[i + 2] != 1) dp[i + 2] += dp[i];
        }
        dp[i + 1] %= MOD;
        dp[i + 2] %= MOD;
        dp[i + 3] %= MOD;
    }
    cout << dp[n + 1];
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    