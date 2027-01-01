#include <bits/stdc++.h>
#define MAXN 5000001
#define inf 2000000000
using namespace std;
void sol()
{
    int a[MAXN];
    int n; cin >> n;
    for(int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n);
    int res = inf;
    for(int i = 1; i < n; i++) res = min(res, a[i] - a[i - 1]);
    cout << res;
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    