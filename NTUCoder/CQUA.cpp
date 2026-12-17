#include <iostream>
using namespace std;
int main()
{
    int n;cin>>n;
    int m = 0,h = 0;
    int tmp;
    for(int i = 1;i<=n;i++)
    {
        cin>>tmp;
        m += (tmp == 100);
        h += (tmp == 200);
    }
    if(m%2) cout << "NO";
    else
    {
        int half = (m+h*2)/2;
        while(half>0&&h>0&&half-2>=0)
        {
            half-=2;
            h--;
        }
        while(half>0&&m>0&&half-1>=0)
        {
            half-=1;
            m--;
        }
        if(half == 0) cout << "YES";
        else cout << "NO";
    }
}
    