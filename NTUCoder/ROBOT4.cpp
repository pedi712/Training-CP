#include <iostream>
#include <vector>
#define pii pair<int,int>
#define fi first
#define se second
#define maxn 21
#define maxm 21
#define dir 4
using namespace std;
struct node
{
    int x,y,d;node(int x,int y,int d): x(x),y(y),d(d){};
};
int n,m,u,v;
vector<pii>path;
int lens = 1;
bool in(int x,int y) {return (x>0&&y>0&&x<=n&&y<=m);}
bool wall[maxn][maxm];
bool ok[maxn][maxm][4] = {0};
bool printed = 0;
bool fpath = 0;
pair<pii,pii>nxt[4] = {{{-1,0},{0,-1}},{{0,-1},{1,0}},{{1,0},{0,1}},{{0,1},{-1,0}}};
void print()
{
    cout << lens << '\n';
    for(auto v:path) cout << v.fi << " " << v.se << "\n";
}
void dfs(int x,int y,int d)
{
    int a,b;
    if(fpath == 1) return;
    a = x+(nxt[d].fi).fi;
    b = y+(nxt[d].fi).se;
    if(x == u&&y == v)
    {
        fpath = 1;
        if(!printed)
        {
            print();
            printed = 1;
        }
        return;
    }
    if(in(a,b)&&!ok[a][b][d])
    {
        ok[a][b][d] = 1;
        path.push_back({a,b});
        lens++;
        dfs(a,b,d);
        path.pop_back();
        lens--;
    }
    a = x+nxt[d].se.fi;
    b = y+nxt[d].se.se;
    if(in(a,b)&&!ok[a][b][(d+1)%4])
    {
        ok[a][b][(d+1)%4] = 1;
        path.push_back({a,b});
        lens++;
        dfs(a,b,(d+1)%4);
        path.pop_back();
        lens--;
    }
}
void sol()
{
    cin>>n>>m;
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=m;j++)
        {
            cin>>wall[i][j];
            if(wall[i][j])
            {
                for(int k = 0;k<4;k++) ok[i][j][k] = 1;
            }
        }
    cin>>u>>v;
    ok[1][1][2] = 1;
    path.push_back({1,1});
    dfs(1,1,2);
    if(!fpath)
    {
        ok[1][1][2] = 0;
        ok[1][1][3] = 1;
        dfs(1,1,3);
    }
    if(!fpath) cout << 0;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    