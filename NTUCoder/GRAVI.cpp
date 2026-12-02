#include <iostream>
#define maxn 101
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void io()
{
    int n,m;cin>>n>>m; 
    int res = 0;
    bool a[maxn][maxn];
    int cot[maxn];
    for(int i = 1;i<=n;i++) 
    {
        for(int j = 1;j<=m;j++)
        {
            cin>>a[i][j];
            if(a[i][j])
            {
                cot[j]++;
            }
        }
    }
    for(int i = 1;i<=n;i++)
    {
        for(int j = 1;j<=m;j++)
        {
            if(a[i][j]){res += n-i-cot[j]+1;cot[j]--;}
        }
    }
    cout << res;
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fastIO
    io();
}
    