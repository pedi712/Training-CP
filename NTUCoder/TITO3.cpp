#include <bits/stdc++.h>
#define MAXN 400005
using namespace std;
using ll = long long;
const ll MOD = 1000000007;
ll pows(ll a, int b)
{
    ll res = 1;
    for(; b > 0;)
    {
        if(b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b /= 2;
    }
    return res;
}
void sol()
{
    int n; cin >> n;
    ll x, nx; cin >> x;
    ll inv, sA = 0;
    for(int i = 1; i < n; i++)
    {
        cin >> nx;
        inv = pows(x, MOD - 2);
        x = nx;
        nx *= inv;
        nx %= MOD;
        sA += nx * (nx + 1) / 2;
        sA %= MOD;
        //cout << i << " " << inv << "\n";
    }
    cout << (sA * (sA + 1) / 2) % MOD; 
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    