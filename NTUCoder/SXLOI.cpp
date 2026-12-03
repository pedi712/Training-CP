#include <iostream>
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
void io()
{
    int n;cin>>n;
    if(n<=2)cout << -1;
    else 
    {
        cout << n-1 << " " << n << " ";
        for(int i = 1;i<n-1;i++)cout << i << " ";
    }
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fastIO
    io();
}
    