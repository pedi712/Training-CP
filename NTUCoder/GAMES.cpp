#include <iostream>
#define maxn 100001
using namespace std;
struct node
{
    int mx;
    bool lz = 0;
};
node st[4*maxn];
int a[maxn];
void build(int id,int l,int r)
{
    if(l == r)
    {
        st[id].mx = a[l];
        return;
    }
    else
    {
        int mid = (l+r)/2;
        build(id*2,l,mid);
        build(id*2+1,mid+1,r);
        st[id].mx = max(st[id*2].mx,st[id*2+1].mx);
    }
}
int fmax(int l,int r,int id,int u,int v)
{
    if(st[id].lz&&l!=r)
    {
        st[id].lz = 0;
        st[id*2].mx = st[id].mx;
        st[id*2].lz = 1;
        st[id*2+1].mx = st[id].mx;
        st[id*2+1].lz = 1;
    }
    if(u<=l&&r<=v) return st[id].mx;
    else if(r<u||l>v) return 0;
    else
    {
        int mid = (l+r)/2;
        return max(fmax(l,mid,id*2,u,v),fmax(mid+1,r,id*2+1,u,v));
    }
}
void update(int l,int r,int id,int u,int v,int val)
{
    if(u<=l&&r<=v)
    {
        st[id].mx = val;
        st[id].lz = 1;
        return;
    }
    else if(l>v||r<u) return;
    else
    {
        if(l!=r)
        {
            int mid = (l+r)/2;
            update(l,mid,id*2,u,v,val);
            update(mid+1,r,id*2+1,u,v,val);
            st[id].mx = max(st[id*2].mx,st[id*2+1].mx);
        }
    }
}
void sol()
{
    int n,m;cin>>n>>m;
    for(int i = 1;i<=n;i++) cin>>a[i];
    build(1,1,n);
    int p,l,maxs;
    for(int i = 1;i<=m;i++)
    {
        cin>>p>>l;
        if(p <= n)
        {
            maxs = fmax(1,n,1,p,min(n,p+l-1))+1;
            cout << maxs << "\n";
            update(1,n,1,p,min(n,p+l-1),maxs);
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
    