#include <iostream>
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
int process(int n)
{
    int hai=0,nam=0,gia;
    for(int i = 2;i<=n;i++)
    {
        gia = i;
        while(!(gia%2))
        {
            gia/=2;
            hai++;
        }
        while(!(gia%5))
        {
            gia /= 5;
            nam++;
        }
    }
    return min(hai,nam);
}
void io()
{
    int n;cin>>n;
    cout << process(n);
}
int main()
{
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    fastIO
    io();
}
    