#include <iostream>
#define MAX 101
using namespace std;
void sol()
{
    int n,m;cin>>n>>m;
    int c[MAX][MAX] = {0};
    int res[MAX][MAX][MAX] = {0}, mx[MAX][MAX] = {0};
    int num[MAX] = {0};
    for(int i = 1; i <= n; i++) for(int j = 1; j <= m; j++) cin>>c[i][j];
    for(int i = 1; i <= n; i++) for(int j = 0; j <= m; j++)
        for(int k = 0;k<=j;k++)
        {
            res[i][j][k] = c[i][k]+mx[i-1][j-k];
            mx[i][j] = max(mx[i][j],res[i][j][k]);
            //cout << i << " " << j << " " << k << " "<<res[i][j][k] << "\n";
        }
    //for(int i = 1;i<=n;i++) for(int j = 1;j<=m;j++) cout << i << " " << j << " " << mx[i][j] << "\n";
    cout << mx[n][m] << "\n";
    int r = mx[n][m];
    bool br;
    for(int i = n; i >= 1;)
    {
        br = 0;
        for(int j = 0; j <= m; j++)
        {
            if(br) break;
            for(int k = 0; k <= j; k++)
                if(res[i][j][k] == r)
                {
                    num[i] = k;
                    r -= c[i][k];
                    i--;
                    br = 1;
                    break;
                }
        }
    }
    for(int i = 1;i<=n;i++) cout << num[i] << "\n";
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    