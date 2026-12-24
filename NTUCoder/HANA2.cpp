#include <iostream>
#define MAX 201
using namespace std;
const int mod = 1e7;
void sol()
{
    int n,m;cin>>n>>m;
    int way[MAX][MAX][8] = {0};
    way[1][1][0] = 1;
    int type[MAX][MAX] = {0};
    for(int i = 1; i <= n; i++) for(int j = 1;j<=m;j++) cin>>type[i][j];
    for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++) if(type[i][j] >= 0) for(int k = 0;k<=7;k++)
    {
        way[i][j][k|max(0,(1<<(type[i][j]-1)))] += (way[i-1][j][k]+way[i][j-1][k])%mod;
        way[i][j][k|max(0,(1<<(type[i][j]-1)))] %= mod;
    }
    int res = 0;
    for(int i = 1;i<=7;i++)
    {
        if(i!=1&&i!=2&&i!=4)
        {
            res += way[n][m][i];
            res %= mod;
        }
    }
    //for(int i = 1;i<=n;i++) for(int j = 1;j<=m;j++) for(int k = 0;k<=15;k++) cout << i <<  " " << j << " " << k << " " << way[i][j][k] << "\n";
    cout << res;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    