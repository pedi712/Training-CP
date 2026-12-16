#include <iostream>
#define MAXN 200001
typedef long long ll;
const ll MOD = 1000000003;
const int base = 311;
using namespace std;
struct node
{
    ll hashval;
    bool empt = 0;
    int cnt_final_char = 1;
};
node st[4*MAXN];
ll pow[MAXN] = {0};// (base^i)%MOD
int n,q;
string s;
void build(int l,int r,int id)
{
    if(l == r) st[id].hashval = (s[l]-'0'+1)%MOD;
    else
    {
        int mid = (l+r)/2;
        build(l,mid,id*2);build(mid+1,r,id*2+1);
        st[id].cnt_final_char = st[id*2].cnt_final_char+st[id*2+1].cnt_final_char;
        st[id].hashval = (st[id*2].hashval*pow[st[id*2+1].cnt_final_char]+st[id*2+1].hashval)%MOD;
    }
}
void update(int l,int r,int id,int idx)
{
    if(l == r&&r == idx)
    {
        st[id].hashval = 0;
        st[id].empt = 1;
        st[id].cnt_final_char = 0;
    }
    else
    {
        if(r<idx||l>idx) return;
        else
        {
            int mid = (l+r)/2;
            update(l,mid,id*2,idx);update(mid+1,r,id*2+1,idx);
            st[id].cnt_final_char = st[id*2].cnt_final_char+st[id*2+1].cnt_final_char;
            if(!st[id].cnt_final_char)
            {
                st[id].empt = 1;
                st[id].hashval = 0;
            }
            if(!st[id*2].cnt_final_char&&st[id*2+1].cnt_final_char) st[id].hashval = st[id*2+1].hashval;
            else if(st[id*2].cnt_final_char&&!st[id*2+1].cnt_final_char) st[id].hashval = st[id*2].hashval;
            else if(st[id*2].cnt_final_char&&st[id*2+1].cnt_final_char) st[id].hashval = (st[id*2].hashval*pow[st[id*2+1].cnt_final_char]+st[id*2+1].hashval)%MOD;
        }
    }
}
int cnt = 0;
int pos_idx;
int countt(int l,int r,int id,int u,int v)
{
    if(u<=l&&r<=v) return st[id].cnt_final_char;
    else
    {
        if(l>v||r<u) return 0;
        int mid = (l+r)/2;
        return countt(l,mid,id*2,u,v)+countt(mid+1,r,id*2+1,u,v);
    }
}
void find_idx(int l,int r,int id,int lim)
{
    if(l == r)
    {
        if(cnt+st[id].cnt_final_char<=lim)
        {
            cnt+=st[id].cnt_final_char;
            pos_idx = r;
        }
    }
    else
    {
        int mid = (l+r)/2;
        if(!st[id].cnt_final_char) return;
        if(cnt+st[id].cnt_final_char<=lim)
        {
            if(st[id*2+1].cnt_final_char)
            {
                cnt+=st[id*2].cnt_final_char;
                find_idx(mid+1,r,id*2+1,lim);
            }
            else
            {
                find_idx(l,mid,id*2,lim);
            }
        }
        else
        {
            if(cnt+st[id*2].cnt_final_char>=lim)
            {
                if(st[id*2].cnt_final_char) find_idx(l,mid,id*2,lim);
            }
            else
            {
                cnt+=st[id*2].cnt_final_char;
                find_idx(mid+1,r,id*2+1,lim);
            }
        }
    }
}
ll ha = 0;
void gethash(int l,int r,int id,int u,int v)
{
    if(u<=l&&r<=v) ha = (ha*pow[st[id].cnt_final_char]+st[id].hashval)%MOD;
    else
    {
        if(l>v||r<u) return;
        int mid = (l+r)/2;
        gethash(l,mid,id*2,u,v);gethash(mid+1,r,id*2+1,u,v);
    }
}
void sol()
{
    cin>>s;
    n = (int)s.size();
    pow[0] = 1;for(int i = 1;i<=n;i++) pow[i] = (pow[i-1]*base)%MOD;
    build(0,n-1,1);
    cin>>q;
    char ins;
    int x,y,l,posx,posy,tmpx,tmpy;
    ll hx,hy;
    while(q--)
    {
        cin>>ins;
        if(ins == '-')
        {
            cin>>x;
            x--;
            pos_idx = x;
            cnt = 0;
            find_idx(0,n-1,1,x+1);
            update(0,n-1,1,pos_idx);
        }
        else
        {
            cin>>x>>y>>l;
            if(x>y)swap(x,y);
            x--;y--;
            pos_idx = x;
            cnt = 0;
            find_idx(0,n-1,1,x+1);
            swap(x,pos_idx);//tim duoc x
            cnt = 0;
            pos_idx += l;
            find_idx(0,n-1,1,pos_idx);
            posx = pos_idx;//tim duoc posx
            cnt = 0;
            pos_idx = y;
            find_idx(0,n-1,1,y+1);//cout << cnt << " ";
            swap(y,pos_idx);//tim duoc y
            pos_idx += l;
            cnt = 0;
            find_idx(0,n-1,1,pos_idx);
            posy = pos_idx;//tim duoc posy
            tmpx = countt(0,n-1,1,x,posx);
            tmpy = countt(0,n-1,1,y,posy);
            if(tmpx == tmpy)
            {
                ha = 0;
                gethash(0,n-1,1,x,posx);
                hx = ha;
                ha = 0;
                gethash(0,n-1,1,y,posy);
                hy = ha;
                if(hx == hy) cout << "YES";
                else cout << "NO";
            }
            else cout << "NO";
            cout << "\n";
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
    