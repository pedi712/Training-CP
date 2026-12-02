#include <iostream>
#include <cmath>
#define ll long long
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define maxn 100001
using namespace std;
ll solve(int b[],int n)
{
    ll a[maxn][2];
    for(int i = 2;i<=n;i++)
    {
        a[i][0]=max(a[i-1][1]+b[i]-1,a[i-1][0]+abs(b[i]-b[i-1]));
        a[i][1]=max(a[i-1][1],a[i-1][0]+b[i-1]-1);
    }
    ll res = max(a[n][1],a[n][0]);
    return res;
}
void io()
{
    int n;cin>>n;
    int b[maxn];
    for(int i = 1;i<=n;i++)cin>>b[i];
    ll s = solve(b,n);
    cout << s;
}
int main()
{
    fastIO
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    io();
}
    