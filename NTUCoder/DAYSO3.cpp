#include <iostream>
using namespace std;
using ll = long long;
const int MOD = 1e9 + 7;
const int p = MOD - 1;
ll pow(ll x, int n)
{
    if(n == 0) return 1LL;
    ll res = pow(x, n / 2) % MOD;
    if(n % 2) return (((res * res) % MOD) * x) % MOD;
    else return ((res * res) % MOD);
}
ll pow1(ll x, int n)
{
    if(n == 0) return 1LL;
    ll res = pow1(x, n / 2) % p;
    if(n % 2) return (((res * res) % p) * x) % p;
    else return ((res * res) % p);
}
void sol()
{
    int ntest, n, k; cin >> ntest;
    ll tmp;
    while(ntest--)
    {
        cin >> k >> n;
        if(n <= 2) cout << (n == 2 ? k : 1) << "\n";
        else 
        {
            tmp = pow1((ll)2, n - 3);
            tmp = pow((ll)k, tmp);
            cout << tmp << "\n";
        }
        
    }
}
int main() 
{
    sol();
}
    