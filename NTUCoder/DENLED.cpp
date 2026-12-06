#include <iostream>
#define maxn 1000001
using namespace std;
int main()
{
    int n;cin>>n;
    int a[maxn] = {0};
    for(int i = 2;i<=n;i++)
    {
        if(i>=2&&i!=3) a[i] = max(a[i],a[i-2]+1);
        if(i>=3&&i!=4) a[i] = max(a[i],a[i-3]+7);
        if(i>=4&&i!=5) a[i] = max(a[i],a[i-4]+4);
    }
    cout << a[n];
}
    