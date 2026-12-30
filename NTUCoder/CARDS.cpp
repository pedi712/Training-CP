#include <bits/stdc++.h>
#define MAXN 1010
using namespace std;
using ll = long long;
const ll MOD = 1e9;
void sol()
{
    int n; cin >> n;
    priority_queue<int> pq;
    char opt; int num, cnt = 0;
    while(n--)
    {
        cin >> opt;
        if(opt == 'A') 
        {
            cin >> num;
            pq.push(num);
        }
        else 
        {
            cnt = 0;
            if(!pq.empty())
            {
                num = pq.top();
                while(!pq.empty() && pq.top() == num)
                {
                    cnt++;
                    pq.pop();
                }
                cout << num << " " << cnt << "\n";
            }
            else cout << -1 << "\n";
        }
    }
    if(pq.empty()) 
    {
        cout << -1;
        return;
    }
    while(!pq.empty()) 
    {
        cout << pq.top() << " ";
        pq.pop();
    }
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    