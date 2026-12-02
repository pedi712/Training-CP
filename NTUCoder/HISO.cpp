#include <iostream>
#define inf 2000000009
#define maxn 100001
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void io()
{
    int n;cin>>n;
    int a[maxn];
    for(int i = 1;i<=n;i++)cin>>a[i];
    int res = -inf;
    for(int i = 2;i<=n;i++)
    {
        res = max(res,a[i]-a[i-1]);
        a[i]=min(a[i-1],a[i]);
    }
    cout << res;
}
int main()
{
    fastIO
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    io();
}
    