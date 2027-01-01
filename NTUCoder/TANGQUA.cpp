#include <bits/stdc++.h>
#define MAXN 100001
#define inf 2000000000
using namespace std;
void sol()
{
    int dp[MAXN] = {0};
    int a[MAXN];
    dp[0] = 1;
    int n; cin >> n;
    for(int i = 0; i < n; i++) cin >> a[i];
    int mx = 0;
    for(int i = 1; i < n; i++) 
    {
        dp[i] = 1;
        for(int j = 1; j <= i; j++)
        {
            if(a[i] > a[j]) dp[i] = max(dp[i], dp[j] + 1);
            mx = max(mx, dp[i]);
        }
    }
        
    cout << mx;
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    