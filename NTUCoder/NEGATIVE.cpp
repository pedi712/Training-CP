#include <iostream>
using namespace std;

void sol()
{
  int t;cin>>t;
  unsigned int n;
  unsigned int p[33]={1};
  for(int i = 1;i<=32;i++) p[i]=p[i-1]*2;
  while(t--)
  {
    cin>>n;
    if(n == 0){cout << 1 << "\n";continue;}
    for(int i = 0;i<=32;i++) if(p[i]>n) {cout << p[i]-n-1<< "\n";break;}
  }
}
int main() 
{
    sol();
}
    