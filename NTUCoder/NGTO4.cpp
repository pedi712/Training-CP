#include <iostream>
#define MAX 1000001
#define oo 100000000
using namespace std;
int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    //freopen("input.txt","r",stdin);
    //freopen("output.txt","w",stdout);
    int mi[MAX];
    mi[2] = 1;
    mi[4] = 2;
    mi[6] = 2;
    mi[5] = 1;
    mi[3] = 1;
    mi[7] = 1;
    mi[8] = 2;
    for(int i = 9;i<MAX;i++)
    {
        mi[i] = oo;
        mi[i] = min(min(min(mi[i-2],mi[i-3]),mi[i-5]),mi[i-7])+1;
    }
    int t,x;cin>>t;
    while(t--)
    {
        cin>>x;
        if(x < 2) cout << -1;
        else if (mi[x] == oo) cout << -1;
        else cout << mi[x];
        cout << "\n";
    }
}
    