#include <iostream>
#define MAXN 1000001
long long st[4*MAXN];
int a[MAXN];
using namespace std;
void build(int l,int r,int id)
{
    if(l == r) st[id] = a[l];
    else
    {
        int mid = (l+r)/2;
        build(l,mid,id*2);
        build(mid+1,r,id*2+1);
        st[id] = st[id*2]+st[id*2+1];
    }
}
long long get(int l,int r,int id,int u,int v)
{
    if(u<=l&&r<=v) return st[id];
    else
    {
        if(r<u||l>v)return 0;
        int mid = (l+r)/2;
        return get(l,mid,id*2,u,v)+get(mid+1,r,id*2+1,u,v);
    }
}
void update(int l,int r,int id,int idx,int plus_val)
{
    if(l == r&&r == idx) st[id] += plus_val;
    else
    {
        if(r<idx||l>idx) return;
        int mid = (l+r)/2;
        update(l,mid,id*2,idx,plus_val);
        update(mid+1,r,id*2+1,idx,plus_val);
        st[id] = st[id*2]+st[id*2+1];
    }
}
void sol()
{
    int n,q;cin>>n>>q;
    for(int i = 0;i<n;i++) cin>>a[i];
    build(0,n-1,1);
    char s;int idx,p;
    long long tam;
    while(q--)
    {
        cin>>s>>idx>>p;
        if(s == 'S')
        {
            tam = get(0,n-1,1,idx,p);
            cout << tam << "\n";
        }
        else
        {
            if(s == 'U') update(0,n-1,1,idx,p);
            else update(0,n-1,1,idx,-p);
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
    