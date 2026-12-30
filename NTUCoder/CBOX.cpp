#include <bits/stdc++.h>
#define MAXN 1000100
using namespace std;
using ll = long long;
const ll MOD = 1e9;
void sol()
{
    int n, m; cin >> n >> m;
    int l, r;
    int in[MAXN] = {0}, out[MAXN] = {0};
    for(int i = 1; i <= m; i++)
    {
        cin >> l >> r;
        in[l]++;
        out[r]++;
    }
    for(int i = 1; i <= n; i++) out[i] += out[i - 1];
    for(int i = n; i > 0; i--) in[i] += in[i + 1];
    int num[MAXN] = {0};
    for(int i = 1; i <= n; i++) num[m - in[i + 1] - out[i - 1]]++;
    for(int i = n; i > 0; i--)
    {
        num[i] += num[i + 1];
    }
    int q; cin >> q;
    int x;
    while(q--)
    {
        cin >> x;
        cout << num[x] << "\n";
    }
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    