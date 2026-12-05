#include <iostream>
#include <cmath>
#define inf 1000000007
#define ll long long
using namespace std;
void sol()
{
    ll n,m;cin>>n>>m;
    int s = sqrt(m);
    ll res = inf;
    for(int i = 2;i<=s;i++)
    {
        if(m%i==0)
        {
            //cout << i << "\n";
            ll tam1=0;
            while(m%i==0)
            {
                tam1++;
                m/=i;
            }
            ll tam2 = 0;
            ll tam = i;
            while(tam <= n)
            {
                tam2+=n/tam;
                tam*=i;
            }
            res = min(res,tam2/tam1);
        }
    }
    ll tam = 0;
    ll a = m;
    if(m>1)
    {
        while(m<=n)
        {
            tam+=n/m;
            m *= a;
        }
        res = min(res,tam);
    }
    cout << res;
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    