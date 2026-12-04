#include <iostream>
#include <vector>
#define pb push_back
#define fi first
#define se second
#define ii pair<int,int>
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int kv1=0,kv2=0,kv3=0;
bool inarea1(int a)
{
    return a<=kv1;
}
bool inarea2(int a)
{
    return (a>kv1&&a<=kv1+kv2);
}
bool inarea3(int i)
{
    return (i>kv1+kv2&&i<=kv1+kv2+kv3);
}
void sol()
{
    int n;cin>>n;
    string s;cin>>s;
    s = "0"+s;
    vector<int>m,h,b;
    for(int i = 1;i<=n;i++)
    {
        if(s[i]=='T') kv1++;
        else if (s[i] == 'X') kv2++;
        else kv3++;
    }
    int l1=0,l2=0,l3=0;
    for(int i = 1;i<=n;i++)
    {
        if(s[i]=='T'&&!inarea1(i)) {m.pb(i);l1++;}
        if(s[i]=='X'&&!inarea2(i)) {h.pb(i);l2++;}
        if(s[i]=='D'&&!inarea3(i)) {b.pb(i);l3++;}
    }
    if(!(l1+l2+l3))
    {
        cout << 0;
        return;
    }
    vector<ii>res;
    int lens = 0;
    for(int i = 1;i<=n;i++)
    {
        if(inarea1(i))
        {
            if(s[i]=='X')
            {
                if(inarea2(m[0]))
                {
                    res.pb({i,m[0]});
                    lens++;
                    swap(s[i],s[m[0]]);
                    m.erase(m.begin());
                    h.erase(h.begin());
                    l1--;l2--;
                }
                else
                {
                    res.pb({i,m[0]});
                    res.pb({m[0],b[l3-1]});
                    swap(s[i],s[m[0]]);
                    swap(s[m[0]],s[b[l3-1]]);
                    lens+=2;
                    m.erase(m.begin());
                    l1--;
                    h.erase(h.begin());
                    l2--;
                    b.pop_back();
                    l3--;
                }
            }
            if(s[i]=='D')
            {
                if(inarea3(m[l1-1]))
                {
                    res.pb({i,m[l1-1]});
                    swap(s[i],s[m[l1-1]]);
                    m.pop_back();
                    b.erase(b.begin());
                    l3--;l1--;
                    lens++;
                }
                else
                {
                    res.pb({i,h[l2-1]});
                    res.pb({i,m[l1-1]});
                    lens+=2;
                    swap(s[i],s[h[l2-1]]);
                    swap(s[i],s[m[l1-1]]);
                    b.erase(b.begin());
                    h.pop_back();
                    m.pop_back();
                    l1--;
                    l2--;
                    l3--;
                }
            }
        }
        if(inarea2(i))
        {
            if(s[i]=='D')
            {
                res.pb({i,h[l2-1]});
                swap(s[i],s[h[l2-1]]);
                b.erase(b.begin());
                h.pop_back();
                lens++;
                l2--;
                l3--;
            }
        }
    }
    cout << lens << "\n";
    for(int i = 0;i<lens;i++)
    {
        cout << res[i].fi << " " << res[i].se << "\n";
    }

}
int main()
{
   // freopen("input.txt","r",stdin);
   // freopen("output.txt","w",stdout);
    fast
    sol();
}
    