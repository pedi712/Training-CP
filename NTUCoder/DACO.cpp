#include <iostream>
#define maxn 1001
using namespace std;
int main()
{
    int a[maxn],n;cin>>n;
    int next[maxn] = {0};
    int dp[maxn];
    for(int i = 1;i<=n;i++) cin>>a[i];
    dp[n] = 1;
    next[n] = n;
    for(int i = n-1;i>=0;i--)
    {
        dp[i] = 1;
        next[i] = i;
        for(int j = i+1;j<=n;j++)
        {
             if(a[i]<a[j]&&dp[j]+1>dp[i])
             {
                 dp[i] = dp[j]+1;
                 next[i] = j;
             }
        }
    }
    int ln = 0,idx;
    for(int i = 1;i<=n;i++)
    {
        if(dp[i]>ln)
        {
            ln = dp[i];
            idx = i;
        }
    }
    cout << ln << "\n";
    while(ln--)
    {
        cout << a[idx] << " ";
        idx = next[idx];
    }
}
    