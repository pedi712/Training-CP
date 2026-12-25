#include <iostream>
#define MAXN 201
#define MAXK 201
using namespace std;
int n,k;
int res[MAXN][MAXK][3] = {0};
void sol()
{
    cin>>n>>k;
    int v[MAXN][2];
    for(int i = 1;i<=n;i++) cin>>v[i][0]>>v[i][1];
    for(int i = 1;i<=n;i++)
    {
        // k = 0: lay ca 2 phong
        for(int j = 0;j<i;j++) res[i][j][0] = max(max(res[i-1][j][0],res[i-1][j][1]),res[i-1][j][2])+v[i][0]+v[i][1];
        // k = 1: lay phong ben phai
        for(int j = 1;j<=i;j++) res[i][j][1] = max(res[i-1][j-1][1],res[i-1][j-1][0])+v[i][1];
        // k = 2: lay phong ben trai
        for(int j = 1;j<=i;j++) res[i][j][2] = max(res[i-1][j-1][2],res[i-1][j-1][0])+v[i][0];
    }
    cout << max(res[n][k][2],max(res[n][k][0],res[n][k][1]));
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    