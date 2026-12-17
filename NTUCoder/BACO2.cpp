#include <iostream>
#define pii pair<int,int>
#define fi first
#define se second
#define MAX 9
using namespace std;
bool mat[MAX][MAX] = {0};
bool can[MAX][MAX] = {0};
int res = 0;
bool in(int x,int y)
{
    return (1<=x&&x<=8&&1<=y&&y<=8);
}
void tuong(int x,int y)
{
    int tx = x,ty = y,px = x,py = y;
    while(in(tx,ty)&&!can[tx][ty])
    {
        res += !mat[tx][ty];
        mat[tx][ty] = 1;
        tx--;ty--;
    }
    tx = x+1;ty = y+1;
    while(in(tx,ty)&&!can[tx][ty])
    {
        res += !mat[tx][ty];
        mat[tx][ty] = 1;
        tx++;ty++;
    }
    while(in(px,py)&&!can[px][py])
    {
        res += !mat[px][py];
        mat[px][py] = 1;
        px--;py++;
    }
    px = x+1;py = y-1;
    while(in(px,py)&&!can[px][py])
    {
        res += !mat[px][py];
        mat[px][py] = 1;
        px++;py--;
    }
}
void xe(int x,int y)
{
    int ny = y,dx = x;
    while(in(x,ny)&&!can[x][ny])
    {
        res += !mat[x][ny];
        mat[x][ny] = 1;
        ny--;
    }
    ny = y+1;
    while(in(x,ny)&&!can[x][ny])
    {
        res += !mat[x][ny];
        mat[x][ny] = 1;
        ny++;
    }
    while(in(dx,y)&&!can[dx][y])
    {
        res += !mat[dx][y];
        mat[dx][y] = 1;
        dx--;
    }
    dx = x+1;
    while(in(dx,y)&&!can[dx][y])
    {
        res += !mat[dx][y];
        mat[dx][y] = 1;
        dx++;
    }
}
int main()
{
    int t,x;
    cin>>t>>x;
    int xt,yt,xx,yx;
    pii a[17];
    int i = 0;
    for(int j = 1;j<=t;j++)
    {
        cin>>yt>>xt;
        can[xt][yt] = 1;
        a[i] = {xt,yt};
        i++;
    }
    for(int j = 1;j<=x;j++)
    {
        cin>>yx>>xx;
        can[xx][yx] = 1;
        a[i] = {xx,yx};
        i++;
    }
    for(int i = 0;i<t+x;i++)
    {
        can[a[i].fi][a[i].se] = 0;
        if(i<t)
        {
            tuong(a[i].fi,a[i].se);
        }
        else
        {
            xe(a[i].fi,a[i].se);
        }
        can[a[i].fi][a[i].se] = 1;
    }
    cout << res;
}
    