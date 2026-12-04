#include <iostream>
#define fastIO ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define maxn 1001
using namespace std;
void sol()
{
  short t;cin>>t;
  int a[maxn];
  int z,n;
  bool check[32]={0};
  while (t--)
  {
    cin>>z>>n;
    for(int i = 1;i<=n;i++)
    {
      cin>>a[i];
      for(int j = 0;j<=31;j++)
      {
        //if(1<<j>a[i])break;
        if(((a[i]>>j)&1)==0)check[j]=1;
        //cout << a[i] << " " << j << " " << ((a[i]>>j)&1) << "\n";
      }
    }
    char db = 0;
    char dok = 0;
    for(int i = 0;i<=31;i++)
    {
     // cout << z << " " << i << " " <<((z>>i)&1) << " "<<check[i] <<  "\n";
      //cout << check[i] << " ";
      if(((z>>i)&1) == 1)
      {
        db++;
        if(check[i]) dok++;
      }
    }
    if(db==dok) cout << "Yes" << "\n";
    else cout << "No" << '\n';
    for(int i = 0;i<32;i++)check[i]=0;
  }
}
int main()
{
  fastIO
  sol();
}
    