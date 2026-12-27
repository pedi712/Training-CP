#include <iostream>
#include <map>
#define MAXN 100001
using namespace std;
using ll = long long;
using ull = unsigned long long;
void sol()
{
    int n, b; cin >> n >> b;
    int a[MAXN];
    ll res = 0;
    for(int i = 0; i < n; i++) cin >> a[i];
    map<int, int> cnt;
    for(int i = 0; i < n; i++) 
    {
        res += (ll) cnt[b - a[i]];
        cnt[a[i]]++;
    }
    cout << res;
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    