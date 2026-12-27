#include <iostream>
#include <map>
#define MAXN 100001
using namespace std;
using ll = long long;
using ull = unsigned long long;
int st[4 * MAXN] = {0};
void update(int id, int l, int r, int val)
{
    if(l == r && r == val) 
    {
        st[id]++;
        return;
    }
    if(l > val || r < val) return;
    int mid = (l + r) >> 1;
    update(id * 2, l, mid, val); update(id * 2 + 1, mid + 1, r, val);
    st[id] = st[id * 2] + st[id * 2 + 1];
}
int get(int id, int l, int r, int u, int v)
{
    if(u <= l && r <= v) return st[id];
    if(l > v || r < u) return 0;
    int mid = (l + r) >> 1;
    return get(id * 2, l, mid, u, v) + 
            get(id * 2 + 1, mid + 1, r, u, v);
}
void sol()
{
    int n; cin >> n;
    ll res = 0;
    int tmp;
    for(int i = 1; i <= n; i++) 
    {
        cin >> tmp;
        res += (ll)get(1, 0, MAXN, tmp + 1, MAXN);
        update(1, 0, MAXN, tmp);
    }
    cout << res;
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    