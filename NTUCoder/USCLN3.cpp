#include <iostream>
#include <algorithm>
using namespace std;
long long lcm(long long a,long long b)
{
    return a*b/(long long)__gcd(a,b);
}
void sol()
{
    int t,n;cin>>t;
    long long tmp,tmp1,res;
    while(t--)
    {
        cin>>n;
        cin>>tmp;
        cout << tmp << " ";
        for(int i = 1;i<=n-1;i++)
        {
            cin>>tmp1;
            res = lcm(tmp,tmp1);
            cout << res << " ";
            tmp = tmp1;
        }
        cout << tmp << " ";
        cout << "\n";
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    