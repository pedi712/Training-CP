#include <iostream>
#include <algorithm>
#define MAXN 101
using namespace std;
int main()
{
    int n,k;cin>>n>>k;
    int a[MAXN],b[MAXN],dp[MAXN];
    for(int i = 1;i<=n;i++) cin>>a[i];
    for(int i = 1;i<=n;i++) cin>>b[i];
    for(int i = 1;i<=n;i++)
    {
        dp[i] = b[i];
        for(int j = i-1;j>=1;j--)
        {
            if(abs(a[i]-a[j])>=k) dp[i] = max(dp[i],dp[j]+b[i]);
        }
    }
    int res = 0;
    for(int i = 1;i<=n;i++) res = max(res,dp[i]);
    cout << res;
}
    