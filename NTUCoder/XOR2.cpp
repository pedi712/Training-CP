#include <iostream>
#define maxn 100001
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    int t;cin>>t;
    int tam;
    int a[maxn],n,q,u,v;a[0] = 0;
    while(t--)
    {
        cin>>n;
        for(int i = 1;i<=n;i++)
        {
            cin>>tam;
            a[i] = tam^a[i-1];
        }
        cin>>q;
        while(q--)
        {
            cin>>u>>v;
            cout << (a[v+1]^a[u]) << "\n";
        }
    }
}
    