#include <iostream>
using namespace std;
int main()
{
    int n;cin>>n;
    if(n%5 == 0) cout << n/5;
    if(n%5 == 1)
    {
        if(n == 1)cout << -1;
        else cout << n/5+1;
    }
    if(n%5 == 2)
    {
        if(n<=10) cout << -1;
        else cout << n/5+2;
    }
    if(n%5 == 3)
    {
        cout << n/5+1;
    }
    if(n%5 == 4)
    {
        if(n<=5) cout << -1;
        else cout << n/5+2;
    }
}
    