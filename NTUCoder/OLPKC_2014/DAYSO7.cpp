#include <iostream>
#define maxn 200002
#define inf 2000000000000000000
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void sol()
{
    int n;cin>>n;
    int a[maxn];
    for(int i = 1;i<=n;i++)cin>>a[i];
    long long trai[maxn]={0};
    long long phai[maxn]={0};
    long long restrai[maxn]={0};
    restrai[3] = a[1]+a[2]+a[3];
    long long resphai[maxn]={0};
    resphai[n-2] = a[n-1]+a[n]+a[n-2];
    for(int i = 3;i<=n;i++)
    {
        trai[i] = a[i]+a[i-1]+a[i-2]+max((long long)0,trai[i-3]);
        if(i > 3)restrai[i] = max(restrai[i-1],trai[i]);
        //cout << restrai[i] << " ";
    }
    //cout << "\n";
    for(int i = n-2;i>0;i--)
    {
        phai[i] = a[i]+a[i+1]+a[i+2]+max((long long)0,phai[i+3]);
        if(i<n-2)
        {
            resphai[i] = max(resphai[i+1],phai[i]);
        }
        //cout << resphai[i] << " ";
    }
    long long res = -inf;
    for(int i = 3;i<n-2;i++)
    {
        res = max(res,resphai[i+1]+restrai[i]);
    }
    cout << res;
}
signed main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fast
    sol();
}
    