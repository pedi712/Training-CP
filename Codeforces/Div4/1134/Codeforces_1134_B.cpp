#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7, N = 2e5;
int a[N];
int n;
int cnt(bool col, string s)
{
    int res = 0;
    for(int i = 0; i < (int)s.size(); i++)
    {
        col = !col;
        bool base = (s[i] == 'B' ? 1 : 0);
        if(base != col)
        {
            col = base;
            res++;
        }
    }
    return res;
}
void sol()
{
    int n;
    string s;
    cin >> n >> s;
    cout << cnt(1, s) << "\n";
}
signed main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int ntest; cin >> ntest;
    while(ntest--) sol();
}
