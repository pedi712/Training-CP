#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
#define maxn 200001
#define maxm 200001
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int n,m,r[maxn],up[maxn][19];
vector<vector<int>>g;;
void dfs(int u)
{
    for(auto v:g[u])
    {
        if(up[u][0] == v) continue;
        up[v][0] = u;
        r[v] = r[u]+1;
        for(int j = 1;j<=18;j++)
            up[v][j] = up[up[v][j-1]][j-1];
        dfs(v);
    }
}
int lca(int u,int v)
{
    if(r[u]<r[v])swap(u,v);
    int k = abs(r[u]-r[v]);
    for(int j = 0;(1<<j)<=k;j++)
        if(k>>j&1) u = up[u][j];
    if(u == v)return r[v];
    k = __lg(r[u]);
    for(int j = k;j>=0;j--)
        if(up[u][j]!=up[v][j])
            u = up[u][j],v=up[v][j];
    return r[up[u][0]];
}
void sol()
{
    bool check[maxn] = {0};
    cin>>n;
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
    cin>>m;
    vector<vector<int>>q(m,vector<int>(3));
    for(int i = 0;i<m;i++)
    {
        cin>>q[i][1]>>q[i][2];
        q[i][0] = lca(q[i][2],q[i][1]);
    }
    sort(q.begin(),q.end());
    for(int i = 0;i<m;i++)
    {
        while(r[q[i][1]]>=q[i][0]&&!check[q[i][1]])
        {
            check[q[i][1]] = 1;
            q[i][1] = up[q[i][1]][0];
        }
        while(r[q[i][2]]>=q[i][0]&&!check[q[i][2]])
        {
            check[q[i][2]] = 1;
            q[i][2] = up[q[i][2]][0];
        }
    }
    int res = 0;
    for(int i = 1;i<=n;i++)
    {
        res += !check[i];
    }
    cout << res;
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fast
    sol();
}
    