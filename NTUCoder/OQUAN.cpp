#include <iostream>
#define ll long long
#define maxn 1001
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void io();
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fastIO
    io();
}
void io()
{
    int n,k;cin>>n>>k;
    int a[maxn];
    for(int i = 0;i<n;i++)cin>>a[i];
    int res[maxn];
    int du = a[k-1]%n;
    int nang = a[k-1]/n;
    a[k-1]=0;
    for(int i = k;du > 0;du--,i++,i%=n)
    {
        a[i]++;
    }
    for(int i = 0;i<n;i++)a[i]+=nang;
    for(int i = 0;i<n;i++)cout << a[i] << " ";
}
    