#include <iostream>
#include <vector>
#include <cmath>
#define maxn 100001
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int n,q,up[maxn][18],r[maxn];
vector<vector<int>>g;
void dfs(int u)
{
    for(auto v:g[u])
    {
        if(v == up[u][0]) continue;
        r[v] = r[u]+1;
        up[v][0] = u;
        for(int i = 1;i<=17;i++)
            up[v][i] = up[up[v][i-1]][i-1];
        dfs(v);
    }
}
int lca(int u,int v)
{
    if(r[u] < r[v])swap(u,v);
    int k = r[u]-r[v];
    for(int j = 0;(1<<j)<=k;j++)
        if(k>>j&1) u = up[u][j];
    if(u == v) return u;
    k = __lg(r[u]);
    for(int j = k;j>=0;j--)
        if(up[u][j] != up[v][j])
            u = up[u][j],v = up[v][j];
    return up[u][0];
}
void sol()
{
    cin>>n>>q;
    vector<int>s;
    for(int i = 0;i<=n;i++) g.push_back(s);
    int u,v;
    for(int i = 1;i<n;i++)
    {
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    dfs(1);
    int x,y;
    int lca_uv,lca_xy;
    string res;
    while(q--)
    {
        cin>>x>>y>>u>>v;
        res = "peace";
        lca_uv = lca(u,v);
        lca_xy = lca(x,y);
        if(r[lca_uv]>r[lca_xy])
        {
            if(lca(lca_uv,x) == lca_uv||lca(lca_uv,y) == lca_uv)
                res = "war again";
        }
        else
        {
            if(lca(lca_xy,u) == lca_xy||lca(lca_xy,v) == lca_xy)
                res = "war again";
        }
        cout << res << "\n";
    }
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fast
    sol();
}
    