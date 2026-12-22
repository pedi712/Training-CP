#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7, N = 2e5 + 10;
int a[N];
int n;

bool is_palin(string s)
{
    for(int i = 0; i < n / 2; i++)
        if(s[i] != s[n - i - 1]) return 0;
    return 1;
}

void sol()
{
    cin >> n;
    string s; cin >> s;
    int cnt = 0;
    for(int c = 25; c >= 1; c--)
    {
        bool need = 0;
        for(int i = 0; i < n / 2; i++)
        {
            if(s[i] != s[n - i - 1])
            {
                if(s[i] == char(c + 'a') || s[n - i - 1] == char(c + 'a'))
                    need = 1;
            }
        }
        if(need)
        {
            for(int i = 0; i < n; i++)
                if(s[i] == char(c + 'a')) s[i]--;

            cnt++;
            c++;
        }
        if(is_palin(s)) break;
    }
    cout << cnt << "\n";
}

signed main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int ntest; cin >> ntest;
    while(ntest--) sol();
}