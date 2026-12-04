#include <iostream>
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ll long long
using namespace std;
int main(){
    //freopen("sukho.inp","r",stdin);
    //freopen("sukho.out","w",stdout);
    fast
    int n,m,k;cin >> n >> m >> k;
    int a[101];
    ll f[101][10001]={0ll};
    for(int i=1;i<=n;i++)cin >>a[i];
    string kq = "n";
    for(int i=1;i<=n;i++)
    {
        for(int j =1;j<=m;j++)
        {
            if(j==a[i])f[i][j]=1;
            else if(j>a[i])f[i][j]=f[i-1][j-a[i]];
            f[i][j]+=f[i-1][j];
        }
        if(f[i][m]>=k)
        {
          kq = "ENOUGH";
          break;
        }
    }
    if(kq == "n")cout << f[n][m];
    else cout << kq;
}
    