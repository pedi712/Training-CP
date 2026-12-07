#include <iostream>
#define maxn 200001
using namespace std;
int n,q;
struct node
{
    bool l = 0,r = 0;
    int ml = 1,mr = 1,mx = 1;
};
node st[4*maxn];
void update(int le,int ri,int id,int idx)
{
    if(le == ri&&ri == idx)
    {
       st[id].l = !st[id].l;
       st[id].r = st[id].l;
    }
    else
    {
        if(ri < idx||le > idx) return;
        int mid = (le+ri)>>1;
        update(le,mid,id*2,idx);
        update(mid+1,ri,id*2+1,idx);
        st[id].mx = max(st[id*2].mx,st[id*2+1].mx);
        st[id].l = st[id*2].l;
        st[id].r = st[id*2+1].r;
        st[id].mr = st[id*2+1].mr;
        st[id].ml = st[id*2].ml;
        if(st[id*2].r!=st[id*2+1].l)
        {
            st[id].mx = max(st[id].mx,st[id*2].mr+st[id*2+1].ml);
            if(st[id*2].ml == (mid-le+1))
            {
                st[id].ml = st[id*2].ml+st[id*2+1].ml;
            }
            if(st[id*2+1].mr == ri-mid)
            {
                st[id].mr = st[id*2+1].mr+st[id*2].mr;
            }
        }st[id].mx = max(max(st[id].mx,st[id].mr),st[id].ml);
    }
}

void sol()
{
    cin>>n>>q;
    int idx;
    for(int i = 0;i<q;i++)
    {
        cin>>idx;
        update(1,n,1,idx);
        cout << st[1].mx << "\n";
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    