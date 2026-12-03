#include <iostream>
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define maxn 2000001
using namespace std;
void sol()
{
  int n,m;cin>>n>>m;
  if(n+m<2) cout << 0;
  else 
  {
    string a;
    cin>>a;
    if(n+m == 2) cout << (a[0]==a[1]);
    else 
    {
      int nam=0,nu=0;
      nam+=(a[0]==a[n+m-1]&&a[0]=='1');
      nu+=(a[0]==a[n+m-1]&&a[0]=='0');
      for(int i = 1;i<=n+m-1;i++) 
        if(a[i] == a[i-1])
        {
          if(a[i]=='1')nam++;
          else nu++;
        }
      cout << abs(nam-nu);
    }
  }
}
int main() 
{
    fastIO
    sol();
}
    