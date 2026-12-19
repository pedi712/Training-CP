#include <iostream>
#include <queue>
#define ll long long
#define MAX 701
#define oo 1000000000000
#define piii pair<int,pair<int,int>>
#define fi first
#define se second
using namespace std;
int n,m,a[MAX][MAX],b[MAX][MAX];
ll mi_time[MAX][MAX];
int dx[4] = {-1,0,1,0};
int dy[4] = {0,1,0,-1};
bool in(int x,int y)
{
    return (1<=x&&x<=n&&1<=y&&y<=m);
}
void sol()
{
    cin>>n>>m;
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=m-1;j++)
        {
            cin>>a[i][j];
            mi_time[i][j] = oo;
        }
    for(int i = 1;i<=m;i++) mi_time[n][i] = oo;
    for(int i = 1;i<=n-1;i++)
        for(int j = 1;j<=m;j++) cin>>b[i][j];
    for(int i = 1;i<=n;i++) mi_time[i][m] = oo;
    mi_time[1][1] = 0;
    priority_queue<piii,vector<piii>,greater<piii>>s;
    s.push({0,{1,1}});
    piii t;
    int x,y,d,val;
    while(!s.empty())
    {
        t = s.top();
        s.pop();
        val = t.fi;
        x = t.se.fi;
        y = t.se.se;
        for(int i = 0; i < 4; i++)
        {
            if(i == 0)
            {
                if(in(x+dx[i],y+dy[i]))
                {
                    if(mi_time[x+dx[i]][y+dy[i]]>mi_time[x][y]+b[x+dx[i]][y+dy[i]])
                    {
                        mi_time[x+dx[i]][y+dy[i]] = mi_time[x][y]+b[x+dx[i]][y+dy[i]];
                        s.push({mi_time[x+dx[i]][y+dy[i]],{x+dx[i],y+dy[i]}});
                    }
                }
            }
            else if(i == 1)
            {
                if(in(x+dx[i],y+dy[i]))
                {
                    if(mi_time[x+dx[i]][y+dy[i]]>mi_time[x][y]+a[x][y])
                    {
                        mi_time[x+dx[i]][y+dy[i]] = mi_time[x][y]+a[x][y];
                        s.push({mi_time[x+dx[i]][y+dy[i]],{x+dx[i],y+dy[i]}});
                    }
                }
            }
            else if(i == 2)
            {
                if(in(x+dx[i],y+dy[i]))
                {
                    if(mi_time[x+dx[i]][y+dy[i]]>mi_time[x][y]+b[x][y])
                    {
                        mi_time[x+dx[i]][y+dy[i]] = mi_time[x][y]+b[x][y];
                        s.push({mi_time[x+dx[i]][y+dy[i]],{x+dx[i],y+dy[i]}});
                    }
                }
            }
            else
            {
                if(in(x+dx[i],y+dy[i]))
                {
                    if(mi_time[x+dx[i]][y+dy[i]]>mi_time[x][y]+a[x+dx[i]][y+dy[i]])
                    {
                        mi_time[x+dx[i]][y+dy[i]] = mi_time[x][y]+a[x+dx[i]][y+dy[i]];
                        s.push({mi_time[x+dx[i]][y+dy[i]],{x+dx[i],y+dy[i]}});
                    }
                }
            }
        }
    }
    cout << mi_time[n][m];
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    