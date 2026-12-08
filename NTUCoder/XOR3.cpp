#include <iostream>
using namespace std;
void sol()
{
    int t;
    cin>>t;
    int n;
    unsigned int tam;
    while(t--)
    {
        unsigned int res = 0;
        unsigned int chan = 0;
        unsigned int le = 0;
        unsigned int all = 0;
        cin>>n;
        for(int i = 1;i<=n;i++)
        {
            cin>>tam;
            if(i%2)
            {
                all ^= tam;
                le ^= tam;
                res ^= chan;
                res ^= all;
            }
            else
            {
                all ^= tam;
                res ^= le;
                chan ^= tam;
            }
        }
        cout << res << '\n';
    }
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    sol();
}
    