#include <iostream>
#define MAXN 100001
using namespace std;
void sol(void)
{
    long long k;
    int n;cin>>n>>k;
    long long a[MAXN];
    long long f[MAXN];
    long long b[MAXN];
    f[0] = 0;
    b[0] = 0;
    a[0] = 0;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
        f[i] = a[i];
        a[i] += a[i-1];
    }
    long long l=1,r = 1e14,mid;
    while(l<r)
    {
        long long mid = (l+r+1)/2;
        bool ok = 0;
        for(int i = 1;i<=n;i++) b[i] = b[i-1]+f[i]-mid;
        int j = 0;
        long long mins = 1e18;
        for(int i = 1;i<=n;i++)
        {
            while(j<i&&a[i]-a[j]>=k)
            {
                mins = min(mins,b[j]);
                j++;
            }
            if(b[i]-mins>=0)
            {
                ok = 1;
                break;
            }
        }
        if(ok) l = mid;
        else r = mid-1;
    }
    cout << l;
}
int main(void)
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    