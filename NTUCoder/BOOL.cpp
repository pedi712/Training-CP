#include <bits/stdc++.h>
#define MAXN 301
using namespace std;
using ll = long long;
const ll MOD = 1000000009;
void sol()
{
    string s, t;
    cin >> s >> t;
    int n = (int)s.size();
    ll a[MAXN][MAXN][2] = {0};
    for(int i = 0; i < n; i++) a[i][i][s[i] - '0'] = 1;
    for(int i = 0; i < n; i++)
    {
        for(int j = i - 1; j >= 0; j--)
        {
            for(int k = j; k < i; k++)
            {
                if(t[k] == 'a') 
                {
                    a[j][i][0] += (a[j][k][0] * a[k + 1][i][0]) % MOD + (a[j][k][1] * a[k + 1][i][0]) % MOD + (a[j][k][0] * a[k + 1][i][1]) % MOD;
                    a[j][i][1] += (a[j][k][1] * a[k + 1][i][1]) % MOD;
                }
                else if(t[k] == 'o')
                {
                    a[j][i][0] += (a[j][k][0] * a[k + 1][i][0]) % MOD;
                    a[j][i][1] += (a[j][k][1] * a[k + 1][i][1]) % MOD + (a[j][k][0] * a[k + 1][i][1]) % MOD + (a[j][k][1] * a[k + 1][i][0]) % MOD;
                }
                else 
                {
                    a[j][i][0] += (a[j][k][0] * a[k + 1][i][0]) % MOD + (a[j][k][1] * a[k + 1][i][1]) % MOD;
                    a[j][i][1] += (a[j][k][0] * a[k + 1][i][1]) % MOD + (a[j][k][1] * a[k + 1][i][0]) % MOD;
                }
                a[j][i][0] %= MOD;
                a[j][i][1] %= MOD;
            }   
        }   
    }
    int q, l, r; cin >> q;
    string cal;
    for(int i = 0; i < q; i++)
    {
        cin >> l >> r >> cal;
        l--; r--;
        cout << a[l][r][(cal == "true" ? 1 : 0)] << "\n";
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    