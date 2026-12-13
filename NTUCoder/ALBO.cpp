#include <iostream>
using namespace std;
int main()
{
    int n,k;cin>>n>>k;
    if(k>=n) cout << "Alice will win";
    else
    {
        if(n%(k+1) == 0) cout << "Bob will win";
        else cout << "Alice will win";
    }
}
    