#include <iostream>
using namespace std;
int main()
{
    int n,m;cin>>n>>m;
    if((n-1+n*(m-1))%2) cout << 1;
    else cout << 2;
}
    