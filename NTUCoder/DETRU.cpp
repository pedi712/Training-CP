#include <iostream>
#include <vector>
#include <queue>
#define pii  pair<int,int>
#define fi   first
#define se   second
#define maxn 10001
#define maxm 100001
#define inf  1000000000
using namespace std;
int n,m,k;
vector<vector<pii>>in, // canh di vao u;
                   out;// canh di ra tu u
void min_path(vector<vector<pii>>&g,bool ok[],int mindis[],int st,int type[])
{
    priority_queue<pii,vector<pii>,greater<pii>>q;
    q.push({mindis[st],st});
    while(!q.empty())
    {
        pii u = q.top();
        q.pop();
        if(ok[u.se]) continue;
        ok[u.se] = 1;
        for(auto v:g[u.se])
        {
            if(mindis[v.fi] > mindis[u.se]+type[v.se])
            {
                mindis[v.fi] = mindis[u.se]+type[v.se];
                q.push({mindis[v.fi],v.fi});
            }
        }
    }
}
void sol(void)
{
    bool ok1[maxn] = {0},okk[maxn] = {0},okn[maxn] = {0};
    int  dist[maxn],diswalk[maxn],discar[maxn],car[maxm],walk[maxm];
    cin>>n>>m>>k;
    vector<pii>ta;
    for(int i = 0;i<=maxn;i++)
    {
        in.push_back(ta);
        out.push_back(ta);
        dist[i] = inf;
        diswalk[i] = inf;
        discar[i] = inf;
    }
    dist[1] = 0;
    discar[n] = 0;
    diswalk[k] = 0;
    int u,v;
    for(int i = 1;i<=m;i++)
    {
        cin>>u>>v>>walk[i]>>car[i];
        in[v].push_back({u,i});
        out[u].push_back({v,i});
    }
    min_path(out,ok1,dist,1,car);
    min_path(in,okk,diswalk,k,walk);
    min_path(in,okn,discar,n,car);
    int res = inf;
    for(int i = 1;i<=n;i++) if(okk[i]&&okn[i]&&ok1[i]) if(res>dist[i]+discar[i]&&dist[i]+diswalk[i]<60) res = dist[i]+discar[i];
    cout << res;
}
int main(void)
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    