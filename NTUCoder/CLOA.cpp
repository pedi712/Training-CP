#include <iostream>
#define  pii pair<int,int>
#define fi first
#define se second
#define MAXN 52
using namespace std;
pii dir[4] = {{0,1},{1,0},{0,-1},{-1,0}};
int n;
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=n);
}
int main()
{
    int mat[MAXN][MAXN] = {0};
    cin>>n;
    int num = 1;
    int x = 1,y = 1;
    int d = 0;
    while(1)
    {
        mat[x][y] = num;
        num++;
        if(num>n*n) break;
        if(!in(x+dir[d].fi,y+dir[d].se)||mat[x+dir[d].fi][y+dir[d].se])
            d = (d+1)%4;
        x = x+dir[d].fi;
        y = y+dir[d].se;
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=n;j++) cout << mat[i][j] << " ";
        cout << "\n";
    }
}
    