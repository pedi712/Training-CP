#include <iostream>
#include <algorithm>
#define MAXN 15
using namespace std;
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    int n;cin>>n;
    const int MAX_VAL = 1<<n;
    int a[MAXN];
    int b[MAXN][MAXN];
    long long dp[MAX_VAL][MAXN] = {0};
    for(int i = 0;i<n;i++) cin>>a[i];
    for(int i = 0;i<n;i++) for(int j = 0;j<n;j++) b[i][j] = __gcd(a[i],a[j]);
    for(int mask = 1;mask < MAX_VAL;mask++)
    {
        for(int i = 0;i<n;i++)
        {
            if(mask>>i&1)
            {
                for(int j = 0;j<n;j++)
                {
                    if(!(mask>>j&1)) dp[mask|(1<<j)][j] = max(dp[mask|(1<<j)][j],dp[mask][i]+b[i][j]);
                }
            }
        }
    }
    long long res = 0;
    for(int i = 0;i<n;i++)
    {
        res = max(res,dp[(1<<n)-1][i]);
    }
    cout << res;
}
    