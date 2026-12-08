#include <iostream>
#include <algorithm>
#define maxn 100001
using namespace std;
void sol()
{
    int n,a[maxn];cin>>n;
    for(int i = 1;i<=n;i++) cin>>a[i];
    sort(a+1,a+1+n);
    int i = 1,j = n;
    int res = 0;
    while(1)
    {
        if(j-a[i]>i)
        {
            res += a[i];
            j -= a[i];
            i++;
            if(i == j) break;
        }
        else
        {
            res += j-i;
            break;
        }
    }
    cout << res;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    