#include <iostream>
#include <queue>
#define MAXN 100001
using namespace std;
void sol()
{
    int n;cin>>n;
    int a[MAXN];
    priority_queue<long long,vector<long long>,greater<long long>>s;
    for(int i = 1;i<=n;i++)
    {
        cin>>a[i];
        s.push(a[i]);
    }
    long long fe1,fe2,m = 0;
    while(s.size()!=1)
    {
        fe1 = s.top();
        s.pop();
        fe2 = s.top();
        s.pop();
        m+=fe1+fe2;
        s.push(fe1+fe2);
    }
    cout << m;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    