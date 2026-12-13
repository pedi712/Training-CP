#include <iostream>
using namespace std;
int main()
{
    int n;cin>>n;
    if(n%2) for(int i = 1;i<=n;i++) cout << i << " ";
    else cout << -1;
}
    