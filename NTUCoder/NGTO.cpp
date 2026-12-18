#include <iostream>
using namespace std;
bool is_sieve(long long n)
{
  if(n<2) return 0;
  for(long long i = 2;i*i<=n;i++)
    if(n%i==0) return 0;
  return 1;
}
int main() 
{
    long long n;cin>>n;
    if(is_sieve(n)) cout << "YES";
    else cout << "NO";
}
    