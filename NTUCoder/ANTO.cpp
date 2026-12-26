#include <iostream>
#define pii pair<int,int>
#define fi first
#define se second
#define MAXN 1000001
#define oo 2000000001
using namespace std;
struct node
{
    int idxmx,idxmi;
};
int n,m,idmx = 1,idmi = 1,mi,mx,fi,ed;
bool pos;
node st[4*MAXN];
int v[MAXN+1];
void build(int l,int r,int id)
{
    if(l == r)
    {
        st[id].idxmx = l;
        st[id].idxmi = l;
        return;
    }
    int mid = (l+r)>>1;
    build(l,mid,id*2);
    build(mid+1,r,id*2+1);
    st[id].idxmx = st[id*2].idxmx;
    st[id].idxmi = st[id*2].idxmi;
    if(v[st[id].idxmx]<v[st[id*2+1].idxmx]) st[id].idxmx = st[id*2+1].idxmx;
    if(v[st[id].idxmi]>v[st[id*2+1].idxmi]) st[id].idxmi = st[id*2+1].idxmi;
}
pii get(int l,int r,int id,int d,int c)
{
    if(d<=l&&r<=c) return {st[id].idxmx,st[id].idxmi};
    if(l>c||r<d) return {0,MAXN};
    int mid = (l+r)>>1;
    pii t = get(l,mid,id*2,d,c);
    pii p = get(mid+1,r,id*2+1,d,c);
    pii res = {t.fi,t.se};
    if(v[res.fi]<v[p.fi]) res.fi = p.fi;
    if(v[res.se]>v[p.se]) res.se = p.se;
    return res;
}
void init(void)
{
    cin>>n>>m;
    int tmp;
    for(int i = 1;i<=m;i++)
    {
        cin>>tmp;
        if(i == 1)
        {
            fi = tmp;
            mi = tmp;
            mx = tmp;
        }
        if(i == m) ed = tmp;
        if(tmp>mx)
        {
            mx = tmp;
            idmx = i;
        }
        if(tmp<mi)
        {
            mi = tmp;
            idmi = i;
        }
    }
    pos = (fi-ed>0);
    v[0] = 0;
    v[MAXN] = oo;
    for(int i = 1;i<=n;i++) cin>>v[i];
    build(1,n,1);
    return void();
}
void __sol(void)
{
    int cnt = 0;
    for(int i = m;i<=n;i++)
    {
        if((v[i-m+1]-v[i]>0) == pos)
        {
            pii tmp = get(1,n,1,i-m+1,i);
            if(tmp.fi-i+m == idmx&&tmp.se-i+m == idmi) cnt++;
        }
    }
    cout << cnt;
}
signed main(void)
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    init();
    __sol();
}
    