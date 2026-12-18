#include <iostream>
#define MAXN 1001
using namespace std;
void sol(void)
{
    int a[MAXN], b[MAXN];
    int n,m;cin>>n >> m;
    for(int i = 1;i<=n;i++)
    {
        cin >> a[i] >> b[i];
        if(a[i]>=b[i]) swap(a[i],b[i]);
    }
    int l,r,t,res,tmp,rdis;
    while(m--)
    {
        cin>>l>>r>>t;
        res = 0;
        for(int i = 1;i<=n;i++)
        {
            tmp = t;
            tmp%=(b[i]-a[i])*2;
            if(tmp>=b[i]-a[i])
            {
                rdis = b[i]-(tmp-(b[i]-a[i]));
                if(l<=rdis&&rdis<=r) res++;
            }
            else
            {
                rdis = a[i]+tmp;
                if(l<=rdis&&rdis<=r) res++;
            }
        }
        cout << res << "\n";
    }
}
int main(void)
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    