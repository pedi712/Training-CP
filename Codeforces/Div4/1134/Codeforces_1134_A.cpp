#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7, N = 2e5;
int a[N];
int n;
void sol()
{
    int a[3];
    cin >> a[0] >> a[1] >> a[2];
    sort(a, a + 3);
    if(a[2] - a[0] == 2 && a[2] - 1 == a[1] and a[1] + 1 == a[2]) cout << "YES";
    else cout << "NO";
    cout << "\n";
}
signed main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int ntest; cin >> ntest;
    while(ntest--) sol();
}