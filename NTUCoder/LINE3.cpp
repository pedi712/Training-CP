#include <iostream>
#include <vector>
#include <deque>
#define pii pair<int,int>
#define x first
#define y second
#define oo 1000000000
#define MAXN 31
using namespace std;
int n,sx,sy,dx,dy;
bool ok[MAXN][MAXN];
pii pre[MAXN][MAXN];
int minpath[MAXN][MAXN];
int plx[4] = {1,-1,0,0};
int ply[4] = {0,0,1,-1};
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=n);
}
void sol()
{
    cin>>n>>sx>>sy>>dx>>dy;
    for(int i = 1;i<=n;i++) for(int j = 1;j<=n;j++)
    {
        cin>>ok[i][j];
        minpath[i][j] = oo;
        pre[i][j] = {i,j};
    }
    deque<pii>s;
    minpath[sx][sy] = 0;
    s.push_back({sx,sy});
    pii t;
    while(!s.empty())
    {
        t = s.front();
        s.pop_front();
        for(int i = 0;i<4;i++)
        {
            if(in(t.x+plx[i],t.y+ply[i])&&!ok[t.x+plx[i]][t.y+ply[i]]&&minpath[t.x][t.y]+1<minpath[t.x+plx[i]][t.y+ply[i]])
            {
                minpath[t.x+plx[i]][t.y+ply[i]] = minpath[t.x][t.y]+1;
                pre[t.x+plx[i]][t.y+ply[i]] = {t.x,t.y};
                ok[t.x+plx[i]][t.y+ply[i]] = 1;
                s.push_back({t.x+plx[i],t.y+ply[i]});
            }
        }
    }
    if(!ok[dx][dy]) cout << 0;
    else
    {
        cout << minpath[dx][dy]+1 << "\n";
        vector<pii>path;
        path.push_back({dx,dy});
        int pathx = dx,pathy = dy,tmpx;
        while(!(pathx==sx&&pathy==sy))
        {
            tmpx = pre[pathx][pathy].x;
            pathy = pre[pathx][pathy].y;
            pathx = tmpx;
            path.push_back({pathx,pathy});
        }
        while(!path.empty())
        {
            t = path.back();
            cout << t.x << " " << t.y << "\n";
            path.pop_back();
        }
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    