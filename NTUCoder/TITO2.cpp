#include <iostream>
using namespace std;using ll = long long;
const ll MOD = 1e9 + 7;
ll get(ll a)
{
    ll x1 = a, x2 = a + 1, x3 = 2 * a + 1;
    //cout << x1 << " " << x2 << " " << x3 << "\n";
    {
        if(x1 % 2 == 0) x1 /= 2;
        else if(x2 % 2 == 0) x2 /= 2;
        else x3 /= 2;
    }
    {
        if(x1 % 3 == 0) x1 /= 3;
        else if(x2 % 3 == 0) x2 /= 3;
        else x3 /= 3;
    }
    return (((x1 * x2) % MOD) * x3) % MOD;
}
void sol()
{
    double a, b; cin >> a >> b;
    ll x = a;
    ll y = b;
    //cout << x << " " << y << "\n";
    //cout << get(y) << "\n";
    cout << ((get(y) - get(x - (x == a)) + MOD) % MOD);
}
int main() 
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    sol();
}
    