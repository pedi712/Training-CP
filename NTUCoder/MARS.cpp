#include <iostream>
#define MAXN 1001
using namespace std;
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    int a[MAXN][MAXN];
    bool full = 0;
    int n;cin>>n;
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n;j++)
        {
            cin>>a[i][j];
            if(!a[i][j]) full = 1;
            a[i][j] += a[i-1][j]+a[i][j-1]-a[i-1][j-1];
        }
    }
    if(!full) cout << 0;
    else
    {
        int l,r,mid,mx = 0;
        for(int i = 1;i<=n;i++)
            for(int j = 1;j<=n;j++)
            {
                l = 0, r = min(i-1,j-1);
                while(l<r)
                {
                    mid = l+(r-l+1)/2;
                    if(!(a[i][j]-a[i][j-mid-1]-a[i-mid-1][j]+a[i-mid-1][j-mid-1])) l = mid;
                    else r = mid-1;
                }
                mx = max(mx,l+1);
            }
        cout << mx;
    }
}
    