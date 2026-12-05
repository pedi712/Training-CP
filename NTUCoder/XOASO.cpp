#include <iostream>
#include <map>
#include <algorithm>
#define maxn 100001
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void sol()
{
    int n;cin>>n;
    int a[maxn];
    int sz = 0;
    map<int,int>s;
    int tam;
    for(int i = 1;i<=n;i++)
    {
        cin>>tam;
        if(!s[tam])
        {
            a[++sz] = tam;
        }
        s[tam]++;
    }
    long long res = 0;
    sort(a+1,a+sz+1);
    long long f[maxn];
    f[1] = a[1]*s[a[1]];
    f[0] = 0;
    for(int i = 2;i<=sz;i++)
    {
        if(a[i-1]==a[i]-1)
        {
            f[i] = max(f[i-2]+a[i]*s[a[i]],f[i-1]);
        }
        else
        {
            f[i] = f[i-1]+a[i]*s[a[i]];
        }
        //cout << i << " " << f[i] << "\n";
    }
    cout << f[sz];
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fast
    sol();
}
    