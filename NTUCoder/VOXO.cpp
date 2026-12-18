#include <iostream>
#include <cmath>
using namespace std;
int val(int x,int y)
{
    if(x == 0&&y == 0) return 1;
    int m = max(abs(x),abs(y));
    int a = m,b = -m;
    m = 2*m+1;
    int n = m;
    m = m*m;
    // ngang tu phai sang trai
    for(int i = 1;i<=n-1;i++)
    {
        if(a == x&&b == y) return m;
        a--;
        m--;
    }
    for(int i = 1;i<=n-1;i++)
    {
        if(a == x&&b == y) return m;
        b++;
        m--;
    }
    for(int i = 1;i<=n-1;i++)
    {
        if(a == x&&b == y) return m;
        a++;
        m--;
    }
    for(int i = 1;i<=n-1;i++)
    {
        if(a == x&&b == y) return m;
        b--;
        m--;
    }
}
int main()
{
    int x,y;
    cin>>x>>y;
    cout << val(x,y);
}
    