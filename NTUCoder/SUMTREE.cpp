#include <iostream>
#include <vector>
#define maxn 100001
using namespace std;
struct e
{
    int v;long long w;e(int v,long long w):v(v),w(w){}
};
struct node
{
    long long up = 0,down = 0,numchild = 1;
};
long long n;
node dis[maxn];
vector<vector<e>>g;
void dfsdown(int u,int pa)
{
    for(auto v:g[u])
    {
        if(v.v != pa)
        {
            dfsdown(v.v,u);
            dis[u].down += dis[v.v].down+dis[v.v].numchild*v.w;
            dis[u].numchild+=dis[v.v].numchild;
        }
    }
}
void dfsup(int u,int pa)
{
    for(auto v:g[u])
    {
        if(v.v!=pa)
        {
            dis[v.v].up = dis[u].up+dis[u].down-dis[v.v].down+v.w*(n-2*dis[v.v].numchild);
            dfsup(v.v,u);
        }
    }
}
void sol()
{
    int t,u,v;cin>>t;
    long long w;
    vector<e>tam;
    for(int i = 0;i<=maxn;i++) g.push_back(tam);
    while(t--)
    {
        cin>>n;
        for(int i = 1;i<n;i++)
        {
            cin>>u>>v>>w;
            g[u].push_back({v,w});
            g[v].push_back({u,w});
        }
        dfsdown(1,1);
        dfsup(1,1);
        for(int i = 1;i<=n;i++)
        {
            cout << (long long)dis[i].down+dis[i].up << "\n";
            dis[i].up = 0;
            dis[i].down = 0;
            dis[i].numchild = 1;
            g[i].clear();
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
    