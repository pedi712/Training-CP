#include <iostream>
#include <vector>
#include <cmath>
#define maxn 20001
#define maxk 10001
#define lg 16
#define inf 1000000000
using namespace std;
struct query
{
    char ins;
    int a,b;
};
query q[maxk];
int up[maxn][lg],mins[maxn][lg],r[maxn];
bool ok[maxn][lg] = {0};
vector<vector<int>>g;
int n;
void refresh(void)
{
    for(int i = 0;i<=n;i++)
    {
        g[i].clear();
        for(int j = 0;j<16;j++)
        {
            ok[i][j] = 0;
        }
    }
}
void dfs(int u,int pa)
{
    for(auto v:g[u])
    {
        if(v == pa) continue;
        r[v] = r[u]+1;
        for(int j = 1;j<=15;j++)
        {
            up[v][j] = up[up[v][j-1]][j-1];
            mins[v][j] = min(mins[v][j-1],mins[up[v][j-1]][j-1]);
        }
        dfs(v,u);
    }
}
int lca_min(int u,int v)
{
    if(u == v) return inf;
    if(r[u]<r[v]) swap(u,v);
    int res = mins[u][0];
    int l = r[u]-r[v];
    for(int i = 0;(1<<i) <= l;i++) if(l>>i&1)
    {
        res = min(res,mins[u][i]);
        u = up[u][i];
    }
    if(u == v) return res;
    l = __lg(r[u]);
    for(int i = l;i>=0;i--)
        if(up[u][i]!=up[v][i])
        {
            res = min(min(res,mins[u][i]),mins[v][i]);
            u = up[u][i];
            v = up[v][i];
        }
    return min(min(res,mins[u][0]),mins[v][0]);
}
void sol()
{
    int t,k,pa;cin>>t;
    r[0] = 0;
    vector<int>tam;
    for(int i = 0;i<=maxn;i++) g.push_back(tam);
    for(int p = 1;p<=t;p++)
    {
        cout << "Case #" << p << ":\n";
        cin>>n>>k;
        for(int i = 1;i<=n;i++)
        {
            cin>>pa;
            g[pa].push_back(i);
            g[i].push_back(pa);
            up[i][0] = pa;
            if(!pa)
            {
                mins[i][0] = 0;
            }
            else
            {
                mins[i][0] = k;
            }
        }
        for(int i = 1;i<=k;i++)
        {
            cin>>q[i].ins;
            if(q[i].ins == 'C')
            {
                cin>>q[i].a;
                if(!ok[q[i].a][0]&&up[q[i].a][0])
                {
                    ok[q[i].a][0] = 1;
                    mins[q[i].a][0] = i;
                }
            }
            else
            {
                cin>>q[i].a>>q[i].b;
            }
        }
        dfs(0,0);
        int mi;
        for(int i = 1;i<=k;i++)
        {
            if(q[i].ins == 'Q')
            {
                mi = lca_min(q[i].a,q[i].b);
                if(mi < i) cout << "NO";
                else cout << "YES";
                cout << "\n";
            }
        }
        refresh();
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    