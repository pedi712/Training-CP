#include <bits/stdc++.h>
#include <iomanip>
#define int long long
using namespace std;
const int MOD = 1e9 + 7, N = 2e5;
void sol()
{
    int t; cin >> t;
    double m, p;
    int d;
    while(t--)
    {
        cin >> m >> d >> p;
        double v = 0.0;
        while(d--)
        {
            v += m;
            v = v - (double)(p / (double)100.0) * v;
        }
        cout << fixed << setprecision(9) << v << "\n";
    }
}
signed main() 
{
	ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
