#include <iostream>
#include <cmath>
#define ll long long
#define mod 1000000
#define fast ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void sol()
{
    ll n;cin>>n;
    ll res = 0;
    ll s = sqrt(n);
    ll tam;
    for(int i = 1;i<s;i++)
    {
        tam = n/(i+1);
        tam++;
        res+=n/i+i*(n/i-tam+1);
        res%=mod;
    }
    res+=n/s;
    res+=s*(n/s-s);
    res%=mod;
    cout << res;
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    