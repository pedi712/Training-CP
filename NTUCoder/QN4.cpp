#include <iostream>
#include <vector>
#include <algorithm>
#include <cstring>
#define pii pair<int,int>
#define piii pair<int,pii>
#define x first
#define y second
#define MAX 1002
#define MAXT 100001
using namespace std;
int n,m,T,a[MAX][MAX],ans[MAXT],t[MAXT];
int dx[4] = {1,-1,0,0},dy[4] = {0,0,1,-1};
int num_island = 0;
vector<piii>potential;
bool check[MAX][MAX] = {0};
struct dsu
{
    pii par[MAX][MAX];
    void init(int n,int m)
    {
        for(int i = 1;i<=n;i++) for(int j = 1;j<=m;j++) par[i][j] = {i,j};
    }
    pii tam,tam1,tam2;
    pii _find(int x1,int y1)
    {
        if(x1 == par[x1][y1].x&&y1 == par[x1][y1].y) return {x1,y1};
        tam = _find(par[x1][y1].x,par[x1][y1].y);
        par[x1][y1] = tam;
        return tam;
    }
    bool join(int x1,int y1,int x2,int y2)
    {
        tam1 = _find(x1,y1);tam2 = _find(x2,y2);
        if(tam1 == tam2) return 0;
        par[tam1.x][tam1.y] = tam2;
        return 1;
    }
    void update(int l,int k,int z,int t)
    {
        par[l][k] = {z,t};
    }
}dsu;
bool in(int x1,int y1)
{
    return (x1>=1&&x1<=n&&y1>=1&&y1<=m);
}
void dfs(int xx,int yy,int lv,int xfi,int yfi) {
    check[xx][yy] = 1;
    for(int i=0;i<4;i++) {
        int nx = xx+dx[i], ny = yy+dy[i];
        if(in(nx,ny) && !check[nx][ny]) {
            if(a[nx][ny] > lv) {
                dsu.update(nx,ny,xfi,yfi);
                dfs(nx,ny,lv,xfi,yfi);
            }
        }
    }
}
void dfs1(int x1,int y1,int lv) {
    check[x1][y1] = 1;
    for(int i=0;i<4;i++) {
        int nx = x1+dx[i], ny = y1+dy[i];
        if(in(nx,ny)) {
            if(check[nx][ny]) {
                if(dsu.join(nx,ny,x1,y1)) num_island--;
            } else if(a[nx][ny] > lv) {
                dsu.update(nx,ny,x1,y1);
                dfs1(nx,ny,lv);
            }
        }
    }
}
void sol()
{
    cin>>n>>m;
    int mx = -1;
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=m;j++)
        {
            cin>>a[i][j];
            mx = max(mx,a[i][j]);
        }
    }
    memset(check,0,sizeof(check));
    num_island = 0;
    potential.clear();
    cin>>T;
    for(int i = 1;i<=T;i++) cin>>t[i];
    bool ok = 0;
    int j = T;
    for(;j>=1;j--)
    {
        if(t[j]<mx)
        {
            ok = 1;
            break;
        }
        else ans[j] = 0;
    }
    if(ok)
    {
        dsu.init(n,m);
        for(int i = 1;i<=n;i++)
            for(int k = 1;k<=m;k++)
                if(!check[i][k]&&a[i][k]>t[j])
                {
                    num_island++;
                    dfs(i,k,t[j],i,k);
                }
        ans[j] = num_island;
        j--;
        for(int i = 1;i<=n;i++) for(int k = 1;k<=m;k++) if(!check[i][k]) potential.push_back({a[i][k],{i,k}});
        sort(potential.begin(),potential.end());
        for(int i = (int)potential.size()-1;i>=0;i--)
        {
            while(j>=1&&t[j]>=potential[i].x)
            {
                ans[j] = num_island;
                j--;
            }
            if(j<1) break;
            if(!check[potential[i].y.x][potential[i].y.y])
            {
                num_island++;
                dfs1(potential[i].y.x,potential[i].y.y,t[j]);
            }
        }
        if(j>=1) for(;j>=1;j--) ans[j] = num_island;
    }
    else
    {
        for(int i = 1;i<=T;i++) ans[i] = 0;
    }
    for(int i=1;i<=T;i++) cout << ans[i] << " ";
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    