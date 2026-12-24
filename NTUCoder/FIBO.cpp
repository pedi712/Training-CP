#include <iostream>
using namespace std;

int main() 
{
    int n;cin>>n;
    int f1 = 1,f2 = 1;
    if(n == 1) cout << 1;
    else 
    {
      cout << 1 << ' ' << 1 << ' ';
      for(int i = 3;i<=n;i++)
      {
        f2 += f1;
        cout << f2 << " ";
        f1 = f2-f1;
      }
    }
}
    