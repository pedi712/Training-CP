#include <iostream>
using namespace std;
void sol()
{
    long long n,m,k;
    cin>>n>>m>>k;
    long long l = 1,r = n*m;
    long long mid;
    long long cnt = 0;
    //long long tam = 0;
    while(l<r)
    {
        cnt = 0;
        mid = (l+r)/2;
        for(int i = 1;i<=max(n,m);i++) cnt+=min(min(n,m),mid/i);
        if(cnt >= k)
        {
            r = mid;
        }
        else
        {
            l = mid+1;
        }
    }
    cout << l;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    