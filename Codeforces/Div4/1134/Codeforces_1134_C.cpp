#include <bits/stdc++.h>
#define int long long
using namespace std;
const int MOD = 1e9 + 7, N = 2e5;
int h[N];
int n;
void sol()
{
    cin >> n;
    for(int i = 0; i < n; i++) cin >> h[i];
    sort(h, h + n);
    //for(int i = 1; i <= n; i++) cout << h[i] << " ";
    int cnt = 1;
    deque<int> dq;
    dq.push_back(h[n - 1]);
    if(n > 1)
    {
        dq.push_front(h[n - 2]);
        cnt++;
    }
    for(int i = n - 3; i >= 0; i--)
    {
        if(h[i] < dq.back()) 
        {
            dq.push_back(h[i]);
            cnt++;
        }
        else if(h[i] < dq.front())
        {
            dq.push_front(h[i]);
            cnt++;
        }
        else dq.push_front(h[i]);
    }
    cout << cnt << "\n";
    for(auto x: dq) cout << x << " ";
    cout << "\n";
}
signed main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int ntest; cin >> ntest;
    while(ntest--) sol();
}