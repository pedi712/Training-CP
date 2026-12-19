#include <iostream>
#include <queue>
#define piiii pair<int,pair<pair<int,int>,int>>
#define pii pair<int,int>
#define fi first
#define se second
#define MAX 101
#define oo 1000000000
using namespace std;
bool wall[MAX][MAX];
int dis[MAX][MAX][4];
int n,m;
pii dir[4] = {{-1,0},{0,1},{1,0},{0,-1}};
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=m);
}
void mi_dis(int xfi,int yfi)
{
    priority_queue<piiii,vector<piiii>,greater<piiii>>s;
    s.push({0,{{xfi,yfi},0}});
    s.push({0,{{xfi,yfi},1}});
    s.push({0,{{xfi,yfi},2}});
    s.push({0,{{xfi,yfi},3}});
    piiii t;
    while(!s.empty())
    {
        t = s.top();
        s.pop();
        for(int i = 0;i<4;i++)
        {
            if(i!=t.se.se)
            {
                if(in(t.se.fi.fi+dir[i].fi,t.se.fi.se+dir[i].se)&&dis[t.se.fi.fi][t.se.fi.se][t.se.se]+1<dis[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se][i])
                {
                    dis[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se][i] = dis[t.se.fi.fi][t.se.fi.se][t.se.se]+1;
                    if(!wall[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se])
                    {
                        s.push({dis[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se][i],{{t.se.fi.fi+dir[i].fi,t.se.fi.se+dir[i].se},i}});
                    }
                }
            }
            else
            {
                if(in(t.se.fi.fi+dir[i].fi,t.se.fi.se+dir[i].se)&&dis[t.se.fi.fi][t.se.fi.se][t.se.se]<dis[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se][i])
                {
                    dis[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se][i] = dis[t.se.fi.fi][t.se.fi.se][t.se.se];
                    if(!wall[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se])
                    {
                        s.push({dis[t.se.fi.fi+dir[i].fi][t.se.fi.se+dir[i].se][i],{{t.se.fi.fi+dir[i].fi,t.se.fi.se+dir[i].se},i}});
                    }
                }
            }
            //cout << i << "\n";
        }
    }
}
void sol(void)
{
    cin>>n>>m;
    for(int i = 1;i<=n;i++) for(int j = 1;j<=m;j++)
    {
        cin>>wall[i][j];
        for(int k = 0;k<4;k++) dis[i][j][k] = oo;
    }
    int x,y,z,t;cin>>x>>y>>z>>t;
    for(int i = 0;i<4;i++) dis[x][y][i] = 0;
    mi_dis(x,y);
    int res = min(dis[z][t][0],min(dis[z][t][1],min(dis[z][t][2],dis[z][t][3])));
    if(res >= oo) cout << -1;
    else cout << res;

}
int main(void)
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    