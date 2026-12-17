#include <iostream>
#define MAX 9
using namespace std;
bool mat[MAX][MAX] = {0};
int res = 0;
bool in(int x,int y)
{
    return (1<=x&&x<=8&&1<=y&&y<=8);
}
void tuong(int x,int y)
{
    int tx = x,ty = y,px = x,py = y;
    while(in(tx,ty))
    {
        res += !mat[tx][ty];
        mat[tx][ty] = 1;
        tx--;ty--;
    }
    tx++;ty++;
    while(in(tx,ty))
    {
        res += !mat[tx][ty];
        mat[tx][ty] = 1;
        tx++;ty++;
    }
    while(in(px,py))
    {
        res += !mat[px][py];
        mat[px][py] = 1;
        px--;py++;
    }
    px++;py--;
    while(in(px,py))
    {
        res += !mat[px][py];
        mat[px][py] = 1;
        px++;py--;
    }
}
void xe(int x,int y)
{
    int ny = y,dx = x;
    while(in(x,ny))
    {
        res += !mat[x][ny];
        mat[x][ny] = 1;
        ny--;
    }
    ny++;
    while(in(x,ny))
    {
        res += !mat[x][ny];
        mat[x][ny] = 1;
        ny++;
    }
    while(in(dx,y))
    {
        res += !mat[dx][y];
        mat[dx][y] = 1;
        dx--;
    }
    dx++;
    while(in(dx,y))
    {
        res += !mat[dx][y];
        mat[dx][y] = 1;
        dx++;
    }
}
int main()
{
    int xt,yt,xx,yx;
    cin>>xx>>yx>>xt>>yt;
    xe(xx,yx);
    tuong(xt,yt);
    cout << res;
}
    