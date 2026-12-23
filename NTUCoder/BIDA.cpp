#include <iostream>
using namespace std;
int next(int x,int n,long long k)
{
    long long tmp = (x-1+k)%(2*(n-1));
    int res;
    if(tmp>n-1) res = 2*(n-1)-tmp;
    else res = tmp;
    return res+1;
}
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    int n,m,x,y;
    long long k;
    cin>>n>>m>>x>>y>>k;
    cout << next(x,n,k) << " " << next(y,m,k);
}
    