#include <bits/stdc++.h>
#define MAXN 1010
using namespace std;
using ll = long long;
const ll MOD = 1e9;
void sol()
{
    int n; cin >> n;
    int a[MAXN];    
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n, greater<int>());
    int cnt = 1, mx = a[0];
    for(int i = 1; i < n; i++)
    {
        if(!mx) break;
        mx--;cnt++;
        mx = min(mx, a[i]);
    }
    cout << cnt;
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    