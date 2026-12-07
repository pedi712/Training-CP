#include <iostream>
#include <vector>
using namespace std;
vector<unsigned long long>basis;
void add(unsigned long long a)
{
    for(auto j:basis)
    {
        a = min(a,a^j);
    }
    if(a) basis.push_back(a);
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    int n;cin>>n;
    unsigned long long a;
    for(int i = 1;i<=n;i++)
    {
        cin>>a;
        add(a);
    }
    unsigned long long res = 0;
    for(auto j:basis)
    {
        res = max(res,res^j);
    }
    cout << res;
}
    