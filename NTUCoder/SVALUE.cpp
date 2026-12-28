#include <iostream>
#include <algorithm>
using namespace std;
int main(){
  int n;cin >> n;
  long long a[100001];
  for (int i = 0;i<n;i++) cin >> a[i];
  sort(a,a+n);
  long long res = 0;
  long long sumcurr = a[0];
  const int mod = 1e9+7;
  for (int i = 1;i<n;i++){
    res += (i*a[i]) - sumcurr;
    sumcurr+=a[i];
  } 
  res%=mod;
  res*=a[n-1];
  res%=mod;
  cout << res;
}
    